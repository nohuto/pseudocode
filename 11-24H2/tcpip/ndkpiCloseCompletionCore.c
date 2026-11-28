/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1401A9E50
 * Callers:
 *     NdkpiCloseMr @ 0x14012EC50 (NdkpiCloseMr.c)
 *     NdkpiCloseCompletion @ 0x1401A71A0 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1401A71C0 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1401A7280 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1401A7350 (NdkpiCloseListener.c)
 *     NdkpiCloseMw @ 0x1401A7410 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1401A74D0 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1401A7590 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1401A7650 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1401A7710 (NdkpiCloseSrq.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B54EC (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  unsigned __int128 v4; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( dword_140229424 )
    {
      v4 = 0LL;
      if ( (byte_1402339C7 & 0x20) != 0 )
      {
        v4 = *(unsigned __int64 *)(a1 + 16);
        McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, (const GUID *)&v4);
      }
    }
    if ( !a2 )
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    PplFreeToLookasideList((__int64)FlpRequestBlockPool, (void *)a1);
  }
}
