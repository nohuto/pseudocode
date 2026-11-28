/*
 * XREFs of ?_ExecuteModernErrorDialog@@YAJPEAUHWND__@@JII@Z @ 0x180305F94
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x180306180 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18012A44C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _ExecuteModernErrorDialog(HWND a1, int a2)
{
  HWND Ancestor; // rbx
  BOOL v3; // eax
  HWND v4; // rcx
  HWND v5; // rcx
  unsigned int Error; // ebx
  HANDLE hObject; // [rsp+30h] [rbp-30h] BYREF
  HWND pData[2]; // [rsp+38h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+4Ch] [rbp-14h]
  int v12; // [rsp+50h] [rbp-10h]
  unsigned int v13; // [rsp+54h] [rbp-Ch]

  pData[0] = 0LL;
  v13 = 0;
  pData[1] = a1;
  v10 = a2;
  v11 = 9741;
  v12 = 9743;
  if ( a1 )
  {
    Ancestor = GetAncestor(a1, 2u);
    if ( IsWindowEnabled(Ancestor) )
    {
      v3 = EnableWindow(Ancestor, 0);
      v4 = pData[0];
      if ( !v3 )
        v4 = Ancestor;
      pData[0] = v4;
    }
  }
  hObject = 0LL;
  if ( SHCreateThreadWithHandle((LPTHREAD_START_ROUTINE)_ExecModernErrorDialogThreadProc, pData, 8u, 0LL, &hObject) )
  {
    SHProcessMessagesUntilEventsEx(v5, &hObject, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
    CloseHandle(hObject);
    Error = v13;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( pData[0] )
    EnableWindow(pData[0], 1);
  return Error;
}
