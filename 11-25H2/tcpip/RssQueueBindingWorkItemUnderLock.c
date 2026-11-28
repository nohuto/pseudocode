/*
 * XREFs of RssQueueBindingWorkItemUnderLock @ 0x1402609B8
 * Callers:
 *     RssCheckBindingUnderLock @ 0x14025E10C (RssCheckBindingUnderLock.c)
 *     RssDeleteBinding @ 0x14025E3F8 (RssDeleteBinding.c)
 *     RssControlUpdateInterface @ 0x140260950 (RssControlUpdateInterface.c)
 *     RssControlAddInterface @ 0x1402614A0 (RssControlAddInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssQueueBindingWorkItemUnderLock(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 128);
  if ( (result & 1) == 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 136)) <= 1 )
      __fastfail(0xEu);
    result = NetioInsertWorkQueue(&RssBindingWorkQueue, a1 + 120);
    *(_DWORD *)(a1 + 128) |= 1u;
  }
  return result;
}
