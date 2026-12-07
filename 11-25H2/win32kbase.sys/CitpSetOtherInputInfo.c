/*
 * XREFs of ?CitpSetOtherInputInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ?CitpLastInputUpdate@@YAXGI@Z
 */

__int64 __fastcall CitpSetOtherInputInfo(union _CIT_SI_INFOFLAGS *a1, union _CIT_SI_INFO *a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 CurrentProcessWin32Process; // rax

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20088);
  v6 = *(_QWORD *)(v4 + 32);
  if ( (*(_DWORD *)a2 & 0x10000) != 0 )
  {
    CurrentProcessWin32Process = *(_QWORD *)(v6 + 120);
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( CurrentProcessWin32Process != *(_QWORD *)(v6 + 120) )
    {
      return 3221225659LL;
    }
  }
  if ( !CurrentProcessWin32Process )
  {
    return 3221226021LL;
  }
  CitpLastInputUpdate(
    *(unsigned __int16 *)a2,
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
    v5);
  return 0LL;
}
