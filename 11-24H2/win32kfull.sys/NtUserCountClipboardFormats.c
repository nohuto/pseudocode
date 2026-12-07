/*
 * XREFs of NtUserCountClipboardFormats
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 */

__int64 NtUserCountClipboardFormats()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagWINDOWSTATION *v5; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // xmm0_8
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]

  EnterSharedCrit(0LL, 1LL);
  v2 = 0;
  v5 = CheckClipboardAccess(v1, v0);
  if ( v5 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v7 = *(_QWORD *)(CurrentProcessWin32Process + 296);
    v8 = *(_DWORD *)(CurrentProcessWin32Process + 304);
    v10 = v7;
    v11 = v8;
    v2 = CountNumClipFormatForIL((const struct tagUIPI_INFO *)&v10, (__int64)v5);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
