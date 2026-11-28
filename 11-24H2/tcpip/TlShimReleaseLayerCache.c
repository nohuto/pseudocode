/*
 * XREFs of TlShimReleaseLayerCache @ 0x14003F800
 * Callers:
 *     TlShimPurgeLayerCache @ 0x14003EA04 (TlShimPurgeLayerCache.c)
 *     TlShimPurgeAllLayerCache @ 0x14003F750 (TlShimPurgeAllLayerCache.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058EA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400CBDCC (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimCacheMatchedFilterList @ 0x1400CC7D8 (TlShimCacheMatchedFilterList.c)
 * Callees:
 *     <none>
 */

void __fastcall TlShimReleaseLayerCache(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx

  v1 = *(_QWORD **)a1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)a1 + 52LL), 0xFFFFFFFF) == 1 )
  {
    KfdReleaseCachedFilters(v1 + 2);
    v3 = (void *)v1[4];
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
    v1[4] = 0xBADBADFABADBADFAuLL;
    if ( v1 )
      ExFreePoolWithTag(v1, 0);
    *(_QWORD *)a1 = 0LL;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
  }
}
