/*
 * XREFs of ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x1804C58B8
 * Callers:
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804C7B00 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18009A484 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x18009CA10 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     LoadIconMetric @ 0x18057BC1C (LoadIconMetric.c)
 */

HWND CreateGlobalFolderOptionsStubWindow(void)
{
  HINSTANCE v0; // rcx
  unsigned __int16 *v1; // rcx
  int v2; // eax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)GlobalFolderOptionStubWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"MSGlobalFolderOptionsStub";
  LoadIconMetric(v0, (PCWSTR)0xA6, 1, &WndClass.hIcon);
  RegisterClassW(&WndClass);
  v2 = IsBiDiLocalizedSystemEx(v1);
  return SHFusionCreateWindowEx(
           v2 != 0 ? 4194432 : 128,
           L"MSGlobalFolderOptionsStub",
           &c_szNULL,
           0,
           0x80000000,
           0x80000000,
           0,
           0,
           0LL,
           0LL,
           g_hinst,
           0LL);
}
