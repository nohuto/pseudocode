/*
 * XREFs of _GetProcessDefaultLayout
 * Callers:
 *     NtUserGetProcessDefaultLayout
 * Callees:
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall GetProcessDefaultLayout(_DWORD *a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rdx
  __int64 CurrentProcessWin32Process; // rax

  v3 = 0;
  v4 = *(_QWORD *)(W32GetUserGdiSessionState(a1, a2) + 40);
  if ( PsGetCurrentProcess(v6, v5, v7, v8) == v4 )
  {
    UserSetLastError(12);
  }
  else
  {
    v9 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v9 = (_DWORD *)MmUserProbeAddress;
    }
    *v9 = *v9;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(MmUserProbeAddress);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    *a1 = *(_DWORD *)(CurrentProcessWin32Process + 816);
    return 1;
  }
  return v3;
}
