/*
 * XREFs of ndkpiCloseCompletionCore @ 0x1401A9CA0
 * Callers:
 *     NdkpiCloseMr @ 0x14012EEF0 (NdkpiCloseMr.c)
 *     NdkpiCloseCompletion @ 0x1401A6FF0 (NdkpiCloseCompletion.c)
 *     NdkpiCloseConnector @ 0x1401A7010 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1401A70D0 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1401A71A0 (NdkpiCloseListener.c)
 *     NdkpiCloseMw @ 0x1401A7260 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1401A7320 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1401A73E0 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1401A74A0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1401A7560 (NdkpiCloseSrq.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B58AC (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  unsigned __int128 v4; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( dword_140229424 )
    {
      v4 = 0LL;
      if ( (byte_1402338A7 & 0x20) != 0 )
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
