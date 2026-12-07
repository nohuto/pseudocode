/*
 * XREFs of ndkpiCloseCompletionCore
 * Callers:
 *     NdkpiCloseCompletion
 *     NdkpiCloseConnector
 *     NdkpiCloseCq
 *     NdkpiCloseListener
 *     NdkpiCloseMr
 *     NdkpiCloseMw
 *     NdkpiClosePd
 *     NdkpiCloseQp
 *     NdkpiCloseSharedEndpoint
 *     NdkpiCloseSrq
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pq_EtwWriteTransfer
 *     PplFreeToLookasideList
 */

void __fastcall ndkpiCloseCompletionCore(__int64 a1, char a2)
{
  unsigned __int128 v4; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( dword_140229424 )
    {
      v4 = 0LL;
      if ( (unk_1402338A7 & 0x20) != 0 )
      {
        v4 = *(unsigned __int64 *)(a1 + 16);
        McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CLOSE_COMPLETION, (const GUID *)&v4);
      }
    }
    if ( !a2 )
    {
      (*(void (__fastcall **)(_QWORD))(a1 + 8))(*(_QWORD *)(a1 + 16));
    }
    PplFreeToLookasideList((__int64)FlpRequestBlockPool, (void *)a1);
  }
}
