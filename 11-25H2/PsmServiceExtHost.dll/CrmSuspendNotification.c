/*
 * XREFs of CrmSuspendNotification
 * Callers:
 *     PsmCrmSuspendNotification
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmStateMonitorStateSet
 */

void __fastcall CrmSuspendNotification(int a1)
{
  _RTL_SRWLOCK *v1; // rdi
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  RtlAcquireSRWLockShared(&CrmGlobals);
  v1 = (_RTL_SRWLOCK *)qword_1800EA9A0;
  if ( qword_1800EA9A0 )
  {
    CempLockAcquireExclusive((__int64)qword_1800EA9A0 + 8);
  }
  RtlReleaseSRWLockShared(&CrmGlobals);
  if ( v1 )
  {
    CrmStateMonitorStateSet(v1, &v2, 4uLL, 1);
    LODWORD(v1[2].Ptr) = 0;
    RtlReleaseSRWLockExclusive(v1 + 1);
  }
}
