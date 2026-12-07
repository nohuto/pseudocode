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
  v3 = KeAcquireSpinLockRaiseToDpc(&qword_140E671F8);
  if ( !P || dword_140E67200 == P[41] )
  {
    v2 = (void *)qword_140E671E8;
    if ( qword_140E671E8 )
    {
      qword_140E671E8 = 0LL;
      KeSetActualBasePriorityThread((ULONG_PTR)v2, dword_140E671F0);
    }
  }
  KeReleaseSpinLock(&qword_140E671F8, v3);
  if ( v2 )
  {
    ObDereferenceObjectDeferDeleteWithTag(v2, 'tlfD');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
