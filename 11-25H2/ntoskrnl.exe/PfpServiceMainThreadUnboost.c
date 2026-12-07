/*
 * XREFs of PfpServiceMainThreadUnboost
 * Callers:
 *     PfPowerActionNotify
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetActualBasePriorityThread
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall PfpServiceMainThreadUnboost(_DWORD *P)
{
  void *v2; // rbx
  KIRQL v3; // si

  v2 = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc(&qword_140E672A8);
  if ( !P || dword_140E672B0 == P[41] )
  {
    v2 = (void *)qword_140E67298;
    if ( qword_140E67298 )
    {
      qword_140E67298 = 0LL;
      KeSetActualBasePriorityThread((ULONG_PTR)v2);
    }
  }
  KeReleaseSpinLock(&qword_140E672A8, v3);
  if ( v2 )
  {
    ObDereferenceObjectDeferDeleteWithTag(v2, 'tlfD');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
