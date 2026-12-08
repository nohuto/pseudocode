/*
 * XREFs of PspUnlockJobChain
 * Callers:
 *     NtSetInformationJobObject
 *     PspGetMemoryPartitionImplicit
 *     PspImplicitAssignProcessToJob
 *     PspSetUILimitJobObject
 *     PspUnlockJobsAndProcessExclusive
 * Callees:
 *     ExReleaseResourceLite
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockJobChain(PESILO a1, PETHREAD a2)
{
  unsigned __int64 AncestorCount; // rsi
  unsigned __int64 i; // rsi

  if ( a1->AncestorCount > 1 )
  {
    ExReleaseResourceLite(&a1->RootJob->JobLock);
  }
  AncestorCount = a1->AncestorCount;
  if ( AncestorCount > 2 )
  {
    for ( i = AncestorCount - 2; i; --i )
    {
      ExReleaseResourceLite(&a1->Ancestors[i - 1]->JobLock);
    }
  }
  if ( a1->AncestorCount )
  {
    ExReleaseResourceLite(&a1->ParentJob->JobLock);
  }
  ExReleaseResourceLite(&a1->JobLock);
  if ( a2 )
  {
    if ( a2->SpecialApcDisable++ == -1
      && ($782CF2A81CAEA01CE164638178FA3227 *)a2->ApcState.ApcListHead[0].Flink != &a2->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
