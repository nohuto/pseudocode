/*
 * XREFs of ?NdisTraceLoggingIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JE@Z
 * Callers:
 *     ?ndisSubmitIdleRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NdisTraceLoggingIdleNotification(struct _NDIS_MINIPORT_BLOCK *a1, int a2, unsigned __int8 a3)
{
  unsigned __int8 v6; // [rsp+38h] [rbp-19h] BYREF
  int v7; // [rsp+3Ch] [rbp-15h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+48h] [rbp-9h] BYREF
  int *v9; // [rsp+68h] [rbp+17h]
  __int64 v10; // [rsp+70h] [rbp+1Fh]
  char *v11; // [rsp+78h] [rbp+27h]
  __int64 v12; // [rsp+80h] [rbp+2Fh]
  _GUID *p_InterfaceGuid; // [rsp+88h] [rbp+37h]
  __int64 v14; // [rsp+90h] [rbp+3Fh]

  if ( NdisTelemetryShouldEmit(a1, NdisTelemetryEvent_IdleNotification, a2 ^ (a3 << 16))
    && (unsigned int)dword_1401227E8 > 5
    && tlgKeywordOn((__int64)&dword_1401227E8, 0x200000000000LL) )
  {
    v6 = a3;
    p_InterfaceGuid = &a1->InterfaceGuid;
    v7 = a2;
    v11 = (char *)&v6;
    v14 = 16LL;
    v9 = &v7;
    v12 = 1LL;
    v10 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401227E8, byte_140109065, 0LL, 0LL, 5u, &v8);
  }
}
