/*
 * XREFs of GreIsDwmStateLocked
 * Callers:
 *     CheckOrAcquireDwmStateLock
 *     UserReferenceDwmApiPort
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GreIsDwmStateLocked(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1, a2, a3, a4);
  return ExIsResourceAcquiredSharedLite((PERESOURCE)(**(_QWORD **)(SessionState + 88) + 520LL)) != 0;
}
