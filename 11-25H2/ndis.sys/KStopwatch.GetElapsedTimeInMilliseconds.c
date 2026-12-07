/*
 * XREFs of ?GetElapsedTimeInMilliseconds@KStopwatch@@QEBA_KXZ
 * Callers:
 *     ?AzTelemetryWriteMiniportInitialize@@YAXPEBU_NDIS_MINIPORT_BLOCK@@HAEBVKStopwatch@@@Z
 *     ?NdisTraceLoggingBindAdapterLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@HAEBVKStopwatch@@@Z
 *     ?NdisTraceLoggingDeviceInitialized@@YAXPEAU_NDIS_MINIPORT_BLOCK@@AEBVKStopwatch@@W4_NDIS_TRACEFORMAT_FAILURE_REASON@@H@Z
 *     ?NdisTraceLoggingFilterAttachLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KHAEBVKStopwatch@@@Z
 *     ?Stop@KStopwatch@@QEAA_KXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall KStopwatch::GetElapsedTimeInMilliseconds(KStopwatch *this)
{
  __int64 v1; // r8
  __int64 v2; // rax

  v1 = *((_QWORD *)this + 1);
  if ( v1 && (v2 = *((_QWORD *)this + 2), v2 >= *(_QWORD *)this) )
  {
    return 1000 * (v2 - *(_QWORD *)this) / v1;
  }
  else
  {
    return 0LL;
  }
}
