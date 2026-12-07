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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v6 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -*(_QWORD *)CurrentProcessWin32Process;
    v2 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v6 = v2 & CurrentProcessWin32Process;
  }
  if ( (*(_BYTE *)(v6 + 808) & 0x30) != 0
    || (unsigned int)IsCurrentProcessDwm(v3, v2, v4, v5)
    || *(int *)(v6 + 12) < 0
    || *(_QWORD *)v6 == *(_QWORD *)(W32GetUserGdiSessionState(v8, v7) + 40) )
  {
    return 1LL;
  }
  else
  {
    return (*(_DWORD *)(v6 + 808) >> 11) & 1;
  }
}
