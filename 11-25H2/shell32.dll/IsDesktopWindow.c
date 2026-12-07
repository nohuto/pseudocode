/*
 * XREFs of IsDesktopWindow
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall IsDesktopWindow(HWND hWnd)
{
  unsigned int v2; // ebx
  WCHAR ClassName[80]; // [rsp+20h] [rbp-B8h] BYREF

  memset_0(ClassName, 0, sizeof(ClassName));
  GetClassNameW(hWnd, ClassName, 80);
  v2 = 0;
  if ( lstrcmpW(ClassName, L"Progman") )
  {
    return 0LL;
  }
  LOBYTE(v2) = hWnd == GetShellWindow();
  return v2;
}
