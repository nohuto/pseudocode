/*
 * XREFs of CrmGlobalsRegistrationRemove
 * Callers:
 *     CrmRegistrationCleanup
 *     CrmSrvUnregister
 * Callees:
 *     CempLockAcquireExclusive
 */

void __fastcall CrmGlobalsRegistrationRemove(__int64 a1)
{
  CempLockAcquireExclusive((__int64)&stru_1800EAAC8);
  RtlRbRemoveNode(&Parent, (PRTL_BALANCED_NODE)(a1 + 32));
  *(_QWORD *)(a1 + 48) = -1LL;
  dword_1800EAAD0 = 0;
  RtlReleaseSRWLockExclusive(&stru_1800EAAC8);
}
