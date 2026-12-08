/*
 * XREFs of PspHardDereferenceSiloWorker
 * Callers:
 *     IopCloseFileObjectExtension
 *     NtSetInformationJobObject
 *     PspEvaluateAndNotifyEmptyJob
 *     PspJobClose
 *     PsReleaseSiloHardReference
 * Callees:
 *     ExQueueWorkItem
 *     ObfReferenceObjectWithTag
 */

void __fastcall PspHardDereferenceSiloWorker(PESILO a1)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax

  if ( !a1 )
  {
    NT_ASSERT("!PsIsHostSilo(Silo)");
  }
  if ( (a1->JobFlags & 0x40000000) == 0 )
  {
    NT_ASSERT("PspJobIsSilo(Silo)");
  }
  v2 = _InterlockedExchangeAdd64(&a1->SiloHardReferenceCount, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    ObfReferenceObjectWithTag(a1, 'tlfD');
    a1->RundownWorkItem.List.Flink = 0LL;
    a1->RundownWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PspCompleteHardDereferenceSiloDeferred;
    a1->RundownWorkItem.Parameter = a1;
    ExQueueWorkItem(&a1->RundownWorkItem, DelayedWorkQueue);
  }
}
