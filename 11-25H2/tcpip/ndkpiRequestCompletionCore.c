/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1401A9F0C
 * Callers:
 *     NdkpiBuildLAM @ 0x140122320 (NdkpiBuildLAM.c)
 *     NdkpiAccept @ 0x1401A6BB0 (NdkpiAccept.c)
 *     NdkpiAcceptEx @ 0x1401A6D40 (NdkpiAcceptEx.c)
 *     NdkpiCompleteConnect @ 0x1401A7620 (NdkpiCompleteConnect.c)
 *     NdkpiCompleteConnectEx @ 0x1401A7740 (NdkpiCompleteConnectEx.c)
 *     NdkpiConnect @ 0x1401A7860 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1401A7B10 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1401A8980 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1401A8A60 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1401A9430 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1401A9540 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1401A9650 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1401A9840 (NdkpiRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1401A99E0 (NdkpiRequestCompletion.c)
 *     NdkpiResizeCq @ 0x1401A9A00 (NdkpiResizeCq.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6924 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall ndkpiRequestCompletionCore(_QWORD *a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v6; // r9
  unsigned __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_140229424 )
  {
    v7 = 0LL;
    if ( (byte_1402338A7 & 0x20) != 0 )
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
