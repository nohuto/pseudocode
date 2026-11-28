/*
 * XREFs of FlpNdisRequestUnderReference @ 0x1400FEDD0
 * Callers:
 *     FlpSerializedAddWolPatternWorker @ 0x1400FCD00 (FlpSerializedAddWolPatternWorker.c)
 *     FlpOpenAdapterComplete @ 0x1400FD23C (FlpOpenAdapterComplete.c)
 *     FlpSetDirectWolPattern @ 0x1400FDC4C (FlpSetDirectWolPattern.c)
 *     FlpSetDirectTcpPattern @ 0x1400FE074 (FlpSetDirectTcpPattern.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1400FE7F0 (FlpSerializedNdisResetFiltersWorker.c)
 *     FlpProcessIsolationConfiguration @ 0x1400FE99C (FlpProcessIsolationConfiguration.c)
 *     FlpRestartPnpEvent @ 0x1400FEBBC (FlpRestartPnpEvent.c)
 *     FlpNdisRequest @ 0x1400FED20 (FlpNdisRequest.c)
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x1400FF484 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpAddLocalPortWolPattern @ 0x1400FF7E0 (FlpAddLocalPortWolPattern.c)
 *     Fl8pPCFSetUDPFilter @ 0x140100310 (Fl8pPCFSetUDPFilter.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x140100510 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpEnableWakeupCapabilities @ 0x1401230BC (FlpEnableWakeupCapabilities.c)
 *     FlpMulticastListSet @ 0x14013F46C (FlpMulticastListSet.c)
 *     Fl8pPCFSetARPFilter @ 0x14019A25C (Fl8pPCFSetARPFilter.c)
 *     FlpAddL2UnicastWolPattern @ 0x14019AF28 (FlpAddL2UnicastWolPattern.c)
 *     FlpPCFClearFilter @ 0x14019B634 (FlpPCFClearFilter.c)
 *     FlpSetLocalPortWakePattern @ 0x14019BAD4 (FlpSetLocalPortWakePattern.c)
 *     FltpInitializeInterface @ 0x14019FEF0 (FltpInitializeInterface.c)
 *     FlRdmaNsiEnumerateNdkItemsCommon @ 0x1401A45C8 (FlRdmaNsiEnumerateNdkItemsCommon.c)
 *     FlRdmaNsiSetAllGlobalParameters @ 0x1401A4D10 (FlRdmaNsiSetAllGlobalParameters.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall FlpNdisRequestUnderReference(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  int v16; // eax
  _BYTE OidRequest[280]; // [rsp+40h] [rbp-C0h] BYREF

  memset(OidRequest, 0, sizeof(OidRequest));
  KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
  *(_QWORD *)&OidRequest[40] = a5;
  *(_DWORD *)&OidRequest[48] = a6;
  *(_DWORD *)OidRequest = 16253334;
  *(_DWORD *)&OidRequest[8] = a2;
  *(_DWORD *)&OidRequest[4] = a3;
  *(_DWORD *)&OidRequest[32] = a4;
  if ( a3 > 1 )
    *(_DWORD *)&OidRequest[52] = a6;
  v11 = NdisOidRequest(*(NDIS_HANDLE *)(a1 + 1200), (PNDIS_OID_REQUEST)OidRequest);
  v12 = v11;
  if ( v11 == 259 )
  {
    KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
    v12 = *(unsigned int *)&OidRequest[272];
  }
  if ( (((_DWORD)v12 + 1073676268) & 0xFFFFFFFD) != 0 )
  {
    if ( (_DWORD)v12 == -1073676265 )
      v12 = 3221225659LL;
  }
  else
  {
    if ( a7 )
    {
      v16 = *(_DWORD *)&OidRequest[68];
      if ( a3 <= 1 )
        v16 = *(_DWORD *)&OidRequest[56];
      *a7 = v16;
    }
    v12 = 3221291030LL;
  }
  v13 = NdisConvertNdisStatusToNtStatus(v12);
  v14 = v13;
  if ( v13 < 0 && (byte_1402339CD & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_OID_FAILURE,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      a4,
      v13);
  return v14;
}
