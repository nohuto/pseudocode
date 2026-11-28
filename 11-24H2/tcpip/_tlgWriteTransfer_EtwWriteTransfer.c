/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DD3D8
 * Callers:
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x140079758 (OlmQuerySegmentationOffloadSupport.c)
 *     IppLogRouteDgdStateChange @ 0x1400AB550 (IppLogRouteDgdStateChange.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1400ACA4C (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1400DCA20 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z @ 0x1400DCD90 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U-$_tlgWr.c)
 *     WfpAleAuthHistogramUpload @ 0x1400DD220 (WfpAleAuthHistogramUpload.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 *     TcpTraceConnectionSummary @ 0x14010D9F8 (TcpTraceConnectionSummary.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1401187A0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     Ipv6ReloadRegistryConfig @ 0x1401260CC (Ipv6ReloadRegistryConfig.c)
 *     FlpTraceWakeStatistics @ 0x14012D2AC (FlpTraceWakeStatistics.c)
 *     NetioHistogramUpload @ 0x14012F2B0 (NetioHistogramUpload.c)
 *     TcpipHealthTelemetryTimerRoutine @ 0x140142680 (TcpipHealthTelemetryTimerRoutine.c)
 *     InetCreatePortPool @ 0x14014648C (InetCreatePortPool.c)
 *     InetDeletePortPool @ 0x1401467D0 (InetDeletePortPool.c)
 *     InetPortPoolInitializeInformationObjects @ 0x140146F30 (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortPoolExParameters @ 0x140147730 (InetSetAllPortPoolExParameters.c)
 *     InetSetAllPortPoolParameters @ 0x140147910 (InetSetAllPortPoolParameters.c)
 *     TcpOlmInterfaceRundown @ 0x14014D3A4 (TcpOlmInterfaceRundown.c)
 *     TcpHistogramIncrement @ 0x14014ED2C (TcpHistogramIncrement.c)
 *     WfpAleBfeWatchDogCallback @ 0x14016BC00 (WfpAleBfeWatchDogCallback.c)
 *     Ipv4ReloadRegistryConfig @ 0x140190DAC (Ipv4ReloadRegistryConfig.c)
 *     RssFindOrCreateAdapter @ 0x14025E538 (RssFindOrCreateAdapter.c)
 *     RssCreateAdapter @ 0x14026022C (RssCreateAdapter.c)
 *     RssControlAddInterface @ 0x1402614A0 (RssControlAddInterface.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  ULONGLONG v6; // rax
  unsigned __int16 *v7; // rdx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_QWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = 2;
  *((_DWORD *)UserData + 6) = *v7;
  *((_DWORD *)UserData + 7) = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
