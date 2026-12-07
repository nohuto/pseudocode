/*
 * XREFs of ndkpiRequestCompletionCore
 * Callers:
 *     NdkpiAccept
 *     NdkpiAcceptEx
 *     NdkpiBuildLAM
 *     NdkpiCompleteConnect
 *     NdkpiCompleteConnectEx
 *     NdkpiConnect
 *     NdkpiConnectWithSharedEndpoint
 *     NdkpiDeregisterMr
 *     NdkpiDisconnect
 *     NdkpiInitializeFastRegisterMr
 *     NdkpiListen
 *     NdkpiModifySrq
 *     NdkpiRegisterMr
 *     NdkpiRequestCompletion
 *     NdkpiResizeCq
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 *     PplFreeToLookasideList
 */

void __fastcall ndkpiRequestCompletionCore(unsigned __int64 *a1, unsigned int a2, char a3)
{
  unsigned __int128 v6; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140229424 )
  {
    v6 = 0LL;
    if ( (unk_1402338A7 & 0x20) != 0 )
    {
      v6 = a1[1];
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_REQUEST_COMPLETION, (const GUID *)&v6);
    }
  }
  if ( !a3 )
  {
    ((void (__fastcall *)(unsigned __int64, _QWORD))*a1)(a1[1], a2);
  }
  PplFreeToLookasideList((__int64)FlpRequestBlockPool, a1);
}
