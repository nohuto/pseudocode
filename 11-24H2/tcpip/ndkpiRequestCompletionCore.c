/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1401AA0BC
 * Callers:
 *     NdkpiBuildLAM @ 0x140122080 (NdkpiBuildLAM.c)
 *     NdkpiAccept @ 0x1401A6D60 (NdkpiAccept.c)
 *     NdkpiAcceptEx @ 0x1401A6EF0 (NdkpiAcceptEx.c)
 *     NdkpiCompleteConnect @ 0x1401A77D0 (NdkpiCompleteConnect.c)
 *     NdkpiCompleteConnectEx @ 0x1401A78F0 (NdkpiCompleteConnectEx.c)
 *     NdkpiConnect @ 0x1401A7A10 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1401A7CC0 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1401A8B30 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1401A8C10 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1401A95E0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1401A96F0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1401A9800 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1401A99F0 (NdkpiRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1401A9B90 (NdkpiRequestCompletion.c)
 *     NdkpiResizeCq @ 0x1401A9BB0 (NdkpiResizeCq.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall ndkpiRequestCompletionCore(_QWORD *a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v6; // r9
  unsigned __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140229424 )
  {
    v7 = 0LL;
    if ( (byte_1402339C7 & 0x20) != 0 )
    {
      v6 = a1[1];
      v7 = (unsigned __int64)v6;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &NDKPI_REQUEST_COMPLETION,
        (const GUID *)&v7,
        v6,
        a2,
        a3);
    }
  }
  if ( !a3 )
    ((void (__fastcall *)(_QWORD, _QWORD))*a1)(a1[1], a2);
  PplFreeToLookasideList((__int64)FlpRequestBlockPool, a1);
}
