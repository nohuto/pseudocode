/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DA2F8
 * Callers:
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     OlmQuerySegmentationOffloadSupport @ 0x140079798 (OlmQuerySegmentationOffloadSupport.c)
 *     IppLogRouteDgdStateChange @ 0x1400AB910 (IppLogRouteDgdStateChange.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1400ACE0C (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IpFlcAddInterface @ 0x1400C93A0 (IpFlcAddInterface.c)
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1400D9940 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z @ 0x1400D9CB0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U-$_tlgWr.c)
 *     WfpAleAuthHistogramUpload @ 0x1400DA140 (WfpAleAuthHistogramUpload.c)
 *     TcpCreateAndConnectTcb @ 0x1400E303C (TcpCreateAndConnectTcb.c)
 *     TcpTraceConnectionSummary @ 0x14010DC98 (TcpTraceConnectionSummary.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x140118A40 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     Ipv6ReloadRegistryConfig @ 0x14012636C (Ipv6ReloadRegistryConfig.c)
 *     FlpTraceWakeStatistics @ 0x14012D54C (FlpTraceWakeStatistics.c)
 *     TcpipHealthTelemetryTimerRoutine @ 0x140142810 (TcpipHealthTelemetryTimerRoutine.c)
 *     InetCreatePortPool @ 0x14014661C (InetCreatePortPool.c)
 *     InetDeletePortPool @ 0x140146960 (InetDeletePortPool.c)
 *     InetPortPoolInitializeInformationObjects @ 0x1401470C0 (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortPoolExParameters @ 0x1401478C0 (InetSetAllPortPoolExParameters.c)
 *     InetSetAllPortPoolParameters @ 0x140147AA0 (InetSetAllPortPoolParameters.c)
 *     TcpOlmInterfaceRundown @ 0x14014D534 (TcpOlmInterfaceRundown.c)
 *     WfpAleBfeWatchDogCallback @ 0x14016B9F0 (WfpAleBfeWatchDogCallback.c)
 *     Ipv4ReloadRegistryConfig @ 0x140190B9C (Ipv4ReloadRegistryConfig.c)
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
