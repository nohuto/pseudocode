/*
 * XREFs of EtwEx_tidActivityInfo @ 0x140111B08
 * Callers:
 *     TcpipTraceActivityIDStart @ 0x14008AAB0 (TcpipTraceActivityIDStart.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x14008ECC0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpipTraceActivityIDStop @ 0x14008F240 (TcpipTraceActivityIDStop.c)
 *     RssTraceBindingActivityStop @ 0x140129770 (RssTraceBindingActivityStop.c)
 *     RssTraceBindingActivityStart @ 0x140130B58 (RssTraceBindingActivityStart.c)
 *     RssTraceAdapterActivityStop @ 0x140136E08 (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x140136E78 (RssTraceAdapterActivityStart.c)
 *     WfpTraceActivityIdStop @ 0x140136EE8 (WfpTraceActivityIdStop.c)
 *     WfpTraceActivityIdStart @ 0x140140170 (WfpTraceActivityIdStart.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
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
