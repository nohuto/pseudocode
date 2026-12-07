/*
 * XREFs of FlpNdisRequestUnderReference
 * Callers:
 *     Fl8pPCFSetARPFilter
 *     Fl8pPCFSetUDPFilter
 *     FlpAddL2UnicastWolPattern
 *     FlpAddLocalPortWolPattern
 *     FlpEnableWakeupCapabilities
 *     FlpFlushQueuedPmRemoveOidsUnderLock
 *     FlpMulticastListSet
 *     FlpNdisRequest
 *     FlpOpenAdapterComplete
 *     FlpPCFClearFilter
 *     FlpProcessIsolationConfiguration
 *     FlpRestartPnpEvent
 *     FlpSerializedAddWolPatternWorker
 *     FlpSerializedNdisResetFiltersWorker
 *     FlpSerializedNdisSetPacketFilterWorker
 *     FlpSetDirectTcpPattern
 *     FlpSetDirectWolPattern
 *     FlpSetLocalPortWakePattern
 *     FlRdmaNsiEnumerateNdkItemsCommon
 *     FlRdmaNsiSetAllGlobalParameters
 *     FltpInitializeInterface
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memset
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
  {
    *(_DWORD *)&OidRequest[52] = a6;
  }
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
    {
      v12 = 3221225659LL;
    }
  }
  else
  {
    if ( a7 )
    {
      v16 = *(_DWORD *)&OidRequest[68];
      if ( a3 <= 1 )
      {
        v16 = *(_DWORD *)&OidRequest[56];
      }
      *a7 = v16;
    }
    v12 = 3221291030LL;
  }
  v13 = NdisConvertNdisStatusToNtStatus(v12);
  v14 = v13;
  if ( v13 < 0 && (unk_1402339CD & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_OID_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      a4,
      v13);
  }
  return v14;
}
