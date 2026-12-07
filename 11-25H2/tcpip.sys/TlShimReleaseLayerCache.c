/*
 * XREFs of TlShimReleaseLayerCache
 * Callers:
 *     TlShimCacheMatchedFilterList
 *     TlShimPurgeAllLayerCache
 *     TlShimPurgeLayerCache
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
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
    KfdReleaseCachedFilters((__int64)(v1 + 2));
    v3 = (void *)v1[4];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
    v1[4] = 0xBADBADFABADBADFAuLL;
    if ( v1 )
    {
      ExFreePoolWithTag(v1, 0);
    }
    *(_QWORD *)a1 = 0LL;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
  }
}
