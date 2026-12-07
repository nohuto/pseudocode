/*
 * XREFs of CallerCanSeeImmersiveWindows
 * Callers:
 *     NtUserBuildHwndList
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 */

__int64 __fastcall CallerCanSeeImmersiveWindows(__int64 a1)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v2 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v2 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (*(_BYTE *)(v2 + 808) & 0x30) != 0
    || (unsigned int)IsCurrentProcessDwm()
    || *(int *)(v2 + 12) < 0
    || *(_QWORD *)v2 == *(_QWORD *)(W32GetUserGdiSessionState(v4, v3) + 40) )
  {
    return 1LL;
  }
  else
  {
    return (*(_DWORD *)(v2 + 808) >> 11) & 1;
  }
}
