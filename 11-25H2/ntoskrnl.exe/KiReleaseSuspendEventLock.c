/*
 * XREFs of KiReleaseSuspendEventLock
 * Callers:
 *     KeSuspendThreadOld
 * Callees:
 *     <none>
 */

void __fastcall KiReleaseSuspendEventLock(__int64 a1)
{
  _InterlockedAnd((volatile signed __int32 *)(a1 + 736), 0xFFFFFF7F);
}
