/*
 * XREFs of EtwEx_tidActivityInfo @ 0x140111868
 * Callers:
 *     TcpipTraceActivityIDStart @ 0x14008A6F0 (TcpipTraceActivityIDStart.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008E900 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpipTraceActivityIDStop @ 0x14008EE80 (TcpipTraceActivityIDStop.c)
 *     RssTraceBindingActivityStop @ 0x1401294D0 (RssTraceBindingActivityStop.c)
 *     RssTraceBindingActivityStart @ 0x1401309C8 (RssTraceBindingActivityStart.c)
 *     RssTraceAdapterActivityStop @ 0x140136C78 (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x140136CE8 (RssTraceAdapterActivityStart.c)
 *     WfpTraceActivityIdStop @ 0x140136D58 (WfpTraceActivityIdStop.c)
 *     WfpTraceActivityIdStart @ 0x14013FFE0 (WfpTraceActivityIdStart.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EtwEx_tidActivityInfo(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( !Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
    return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 0, 0LL);
  v6[1] = 16LL;
  v6[0] = &Microsoft_Windows_Networking_ProviderId;
  v6[3] = 4LL;
  v6[2] = &a5;
  return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
}
