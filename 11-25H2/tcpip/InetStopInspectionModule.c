/*
 * XREFs of InetStopInspectionModule @ 0x14015B10C
 * Callers:
 *     InetStartInspectModule @ 0x140145E10 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x140146000 (InetStopInspectModule.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpNamedPoolFree @ 0x1400E5FD0 (WfpNamedPoolFree.c)
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 *     WfpHistogramDelete @ 0x140174754 (WfpHistogramDelete.c)
 */

__int64 InetStopInspectionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rdi

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( gPerProcessorContext )
  {
    if ( MaximumProcessorCount )
    {
      v1 = 0LL;
      v2 = MaximumProcessorCount;
      v3 = 0LL;
      do
      {
        PplFreeToLookasideList(
          (__int64)gIncomingValuesLookasideList,
          *(void **)((char *)gPerProcessorContext + v1 + 24));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3 + 8));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3 + 40));
        PplFreeToLookasideList((__int64)gMetadataLookasideList, *(void **)((char *)gPerProcessorContext + v1 + 16));
        if ( *(_QWORD *)((char *)gPerProcessorContext + v1 + 64) )
        {
          WfpHistogramDelete();
          *(_QWORD *)((char *)gPerProcessorContext + v1 + 64) = 0LL;
        }
        v3 += 72LL;
        v1 += 72LL;
        --v2;
      }
      while ( v2 );
    }
    WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gRemoteEndpointLookasideList )
  {
    PplDestroyLookasideList((char *)gRemoteEndpointLookasideList, 0x44456552u);
    gRemoteEndpointLookasideList = 0LL;
  }
  KfdDeregisterLayerEventNotify(2LL, WfpAlepOnLayerChange);
  FwpsTcpIpDispatchTableClear0();
  WfpNblInfoDispatchTableClear();
  return 0LL;
}
