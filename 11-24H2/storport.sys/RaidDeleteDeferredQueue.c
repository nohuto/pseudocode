/*
 * XREFs of RaidDeleteDeferredQueue
 * Callers:
 *     DeleteNvmeAdapter
 *     NvmeAdapterInitializeWmi
 *     RaidAdapterInitializeWmi
 *     RaidDeleteAdapter
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __fastcall RaidDeleteDeferredQueue(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rbx
  PSLIST_ENTRY result; // rax

  v1 = a1 + 5;
  while ( 1 )
  {
    result = ExpInterlockedPopEntrySList(v1);
    if ( !result )
    {
      break;
    }
    ExFreePoolWithTag(result, 'fDaR');
  }
  return result;
}
