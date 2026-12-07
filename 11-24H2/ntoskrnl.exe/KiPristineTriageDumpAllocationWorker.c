/*
 * XREFs of KiPristineTriageDumpAllocationWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void KiPristineTriageDumpAllocationWorker()
{
  PVOID Pool2; // rax

  if ( (_DWORD)KiPristineTriageDumpSize )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)KiPristineTriageDumpSize, 'rcbK');
    if ( Pool2 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&KiPristineTriageDump, (signed __int64)Pool2, 0LL) )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
  }
}
