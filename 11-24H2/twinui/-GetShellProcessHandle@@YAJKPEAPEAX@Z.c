/*
 * XREFs of ?GetShellProcessHandle@@YAJKPEAPEAX@Z @ 0x1803A1F0C
 * Callers:
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1803A1930 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetShellProcessHandle(DWORD a1, void **a2)
{
  unsigned int v2; // ebx
  HWND ShellWindow; // rax
  HANDLE v5; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp+8h] BYREF

  dwProcessId = a1;
  v2 = 0;
  *a2 = 0LL;
  ShellWindow = GetShellWindow();
  if ( !ShellWindow )
    return 2147500037LL;
  dwProcessId = 0;
  if ( !GetWindowThreadProcessId(ShellWindow, &dwProcessId) )
    return 2147500037LL;
  v5 = OpenProcess(0x80u, 0, dwProcessId);
  *a2 = v5;
  if ( !v5 )
    return (unsigned int)-2147467259;
  return v2;
}
