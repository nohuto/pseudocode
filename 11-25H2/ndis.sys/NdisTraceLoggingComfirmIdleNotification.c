/*
 * XREFs of ?NdisTraceLoggingComfirmIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@J@Z
 * Callers:
 *     NdisMIdleNotificationConfirm
 * Callees:
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NdisTraceLoggingComfirmIdleNotification(
        struct _NDIS_MINIPORT_BLOCK *a1,
        enum _NDIS_DEVICE_POWER_STATE a2,
        int a3)
{
  int v6; // [rsp+38h] [rbp-19h] BYREF
  enum _NDIS_DEVICE_POWER_STATE v7; // [rsp+3Ch] [rbp-15h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+48h] [rbp-9h] BYREF
  enum _NDIS_DEVICE_POWER_STATE *v9; // [rsp+68h] [rbp+17h]
  __int64 v10; // [rsp+70h] [rbp+1Fh]
  _GUID *p_InterfaceGuid; // [rsp+78h] [rbp+27h]
  __int64 v12; // [rsp+80h] [rbp+2Fh]
  int *v13; // [rsp+88h] [rbp+37h]
  __int64 v14; // [rsp+90h] [rbp+3Fh]

  if ( NdisTelemetryShouldEmit(a1, NdisTelemetryEvent_IdleConfirm, a3 ^ (a2 << 16))
    && (unsigned int)dword_1401227E8 > 5
    && tlgKeywordOn((__int64)&dword_1401227E8, 0x200000000000LL) )
  {
    v6 = a3;
    p_InterfaceGuid = &a1->InterfaceGuid;
    v13 = &v6;
    v9 = &v7;
    v7 = a2;
    v14 = 4LL;
    v12 = 16LL;
    v10 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401227E8, byte_140109019, 0LL, 0LL, 5u, &v8);
  }
}
