/*
 * XREFs of InetStopInspectionModule
 * Callers:
 *     InetStartInspectModule
 *     InetStopInspectModule
 * Callees:
 *     PplDestroyLookasideList
 *     PplFreeToLookasideList
 *     WfpHistogramDelete
 *     WfpNamedPoolFree
 */

__int64 InetStopInspectionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rdi
  _QWORD *v4; // rcx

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
        WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v3 + 8));
        WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v3));
        WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v3 + 40));
        PplFreeToLookasideList((__int64)gMetadataLookasideList, *(void **)((char *)gPerProcessorContext + v1 + 16));
        v4 = *(_QWORD **)((char *)gPerProcessorContext + v1 + 64);
        if ( v4 )
        {
          WfpHistogramDelete(v4);
          *(_QWORD *)((char *)gPerProcessorContext + v1 + 64) = 0LL;
        }
        v3 += 72LL;
        v1 += 72LL;
        --v2;
      }
      while ( v2 );
    }
    WfpNamedPoolFree('ppwF', &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gRemoteEndpointLookasideList )
  {
    PplDestroyLookasideList((char *)gRemoteEndpointLookasideList, 'DEeR');
    gRemoteEndpointLookasideList = 0LL;
  }
  KfdDeregisterLayerEventNotify(2LL, (__int64)WfpAlepOnLayerChange);
  FwpsTcpIpDispatchTableClear0();
  WfpNblInfoDispatchTableClear();
  return 0LL;
}
