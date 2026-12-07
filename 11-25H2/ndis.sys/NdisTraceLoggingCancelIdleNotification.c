/*
 * XREFs of ?NdisTraceLoggingCancelIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisCancelIdleRequest@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KK@Z
 * Callees:
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NdisTraceLoggingCancelIdleNotification(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-48h] BYREF
  _GUID *p_InterfaceGuid; // [rsp+50h] [rbp-28h]
  int v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+5Ch] [rbp-1Ch]

  if ( NdisTelemetryShouldEmit(a1, NdisTelemetryEvent_IdleCancel, 0)
    && (unsigned int)dword_1401227E8 > 5
    && tlgKeywordOn((__int64)&dword_1401227E8, 0x200000000000LL) )
  {
    v5 = 0;
    p_InterfaceGuid = &a1->InterfaceGuid;
    v4 = 16;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401227E8, byte_140108FE4, 0LL, 0LL, 3u, &v2);
  }
}
