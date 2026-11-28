/*
 * XREFs of McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880
 * Callers:
 *     FlpSendPacketsHelper @ 0x140006990 (FlpSendPacketsHelper.c)
 *     OlmUpdateInterface @ 0x140037D24 (OlmUpdateInterface.c)
 *     OlmProcessRscStateChange @ 0x140037FE0 (OlmProcessRscStateChange.c)
 *     OlmQuerySetRscCapabilities @ 0x1400390D4 (OlmQuerySetRscCapabilities.c)
 *     Fl48pSendArpPacket @ 0x140039D2C (Fl48pSendArpPacket.c)
 *     Fl48pReceiveArpPackets @ 0x14003B050 (Fl48pReceiveArpPackets.c)
 *     FlpLogPacketDiscardWithType @ 0x14003B370 (FlpLogPacketDiscardWithType.c)
 *     FlpParsePacket @ 0x14003B480 (FlpParsePacket.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x14003D110 (IppNotifyInterfaceChangeAtPassive.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400A4940 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1400A54F0 (TcpTcbReassemblyCheckQuota.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x14011F1D0 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpCheckSynRcvdLimit @ 0x140135774 (TcpCheckSynRcvdLimit.c)
 *     IppNotifyInterfaceChange @ 0x14014057C (IppNotifyInterfaceChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x14014D2FC (OlmUpdateTcpGlobalParameters.c)
 *     TcpMppStartEpisode @ 0x1401538F0 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x140153A98 (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x140153DC8 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x140153F9C (TcpMppStopEpoch.c)
 *     FlFlsProviderDropPacketsHelper @ 0x1401A0D38 (FlFlsProviderDropPacketsHelper.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0qqqqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _BYTE v10[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v11; // [rsp+40h] [rbp-41h]
  __int64 v12; // [rsp+48h] [rbp-39h]
  char *v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  char *v15; // [rsp+60h] [rbp-21h]
  __int64 v16; // [rsp+68h] [rbp-19h]
  char *v17; // [rsp+70h] [rbp-11h]
  __int64 v18; // [rsp+78h] [rbp-9h]
  char *v19; // [rsp+80h] [rbp-1h]
  __int64 v20; // [rsp+88h] [rbp+7h]
  char *v21; // [rsp+90h] [rbp+Fh]
  __int64 v22; // [rsp+98h] [rbp+17h]
  int v23; // [rsp+D8h] [rbp+57h] BYREF

  v23 = a4;
  v12 = 4LL;
  v11 = &v23;
  v14 = 4LL;
  v13 = &a5;
  v16 = 4LL;
  v15 = &a6;
  v17 = &a7;
  v19 = &a8;
  v21 = &a9;
  v18 = 4LL;
  v20 = 4LL;
  v22 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 7LL, v10);
}
