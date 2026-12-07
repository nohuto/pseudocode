/*
 * XREFs of ExpNodeHotAddProcessor
 * Callers:
 *     ExInitializeProcessor
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpNodeUpdateProcessorSubQueueIndex
 *     ExQueueWorkItem
 *     KeQueryNodeActiveAffinityEx
 *     memset_0
 */

void __fastcall ExpNodeHotAddProcessor(signed __int64 a1)
{
  unsigned __int16 v2; // si
  size_t v3; // rbp
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v5; // rdi
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 848), a1, 0LL) )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 824), DelayedWorkQueue);
  }
  v2 = KiActiveGroups;
  v3 = 8LL * (unsigned __int16)KiActiveGroups;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v3 + 8, 'lWxE');
  v5 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 1) = 0;
    *Pool2 = 1;
    Pool2[1] = v2;
    memset_0(Pool2 + 4, 0, v3);
    KeQueryNodeActiveAffinityEx(*(_WORD *)a1, v5, &v6);
    ExpNodeUpdateProcessorSubQueueIndex(a1, (__int64)v5, v6);
    ExFreePoolWithTag(v5, 0);
  }
}
