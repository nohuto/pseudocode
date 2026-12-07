/*
 * XREFs of ?IS_USERCRIT_NOTOWNED_AT_ALL@@YA_NXZ
 * Callers:
 *     ??0EnterLeaveSharedCritIfNotHeld@@QEAA@XZ
 *     ??0ReEnterLeaveCritIfNotOwnedAtAll@@QEAA@XZ
 *     MapDesktop
 *     UserResetPointer
 * Callees:
 *     <none>
 */

bool __fastcall IS_USERCRIT_NOTOWNED_AT_ALL(__int64 a1, __int64 a2)
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread(a1, a2) + 24) & 0xC) == 0;
}
