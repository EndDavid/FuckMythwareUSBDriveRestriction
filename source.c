#include <windows.h>
int main() {
	HINSTANCE t = LoadLibrary("C:\\Program Files (x86)\\Mythware\\极域课堂管理系统软件V6.0 2016 豪华版\\LibTDUsbHook10.dll");
	if(t) {
		FARPROC a, b, c;
		a = GetProcAddress(t, "TDUsbFilterInit");
		b = GetProcAddress(t, "TDUsbFiltFree");
		c = GetProcAddress(t, "TDUsbFilterDone");
		a();
		b();
		c();
		MessageBox(NULL, "Done", "", MB_OK);
		return 0;
	} else {
		MessageBox(NULL, "Error", "", MB_OK);
		return 1;
	}
}
