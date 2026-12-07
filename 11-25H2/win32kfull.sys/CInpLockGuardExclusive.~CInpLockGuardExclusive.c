/*
 * XREFs of ??1CInpLockGuardExclusive@@QEAA@XZ
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

void __fastcall CInpLockGuardExclusive::~CInpLockGuardExclusive(PERESOURCE **this)
{
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((__int64)this);
  ExReleaseResourceAndLeaveCriticalRegion(*this[5]);
}
