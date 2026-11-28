/*
 * XREFs of IsNamedWindow @ 0x180135FDC
 * Callers:
 *     ?FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z @ 0x180135EE0 (-FindBrowserWindow_Callback@@YAHPEAUHWND__@@_J@Z.c)
 *     ?s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z @ 0x18038F720 (-s_EnumWindowsBringToForeground@CUdfFormatter@@CAHPEAUHWND__@@_J@Z.c)
 *     _lambda_2e14497516d4611f199f90f2abb73a03_::operator() @ 0x180545610 (_lambda_2e14497516d4611f199f90f2abb73a03_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall IsNamedWindow(HWND a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  if ( GetClassNameW(a1, ClassName, 64) )
    LOBYTE(v3) = StrCmpICW(ClassName, a2) == 0;
  return v3;
}
