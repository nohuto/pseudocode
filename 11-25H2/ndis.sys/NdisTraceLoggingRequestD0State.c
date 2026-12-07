/*
 * XREFs of ?NdisTraceLoggingRequestD0State@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@J@Z
 * Callers:
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 * Callees:
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NdisTraceLoggingRequestD0State(struct _NDIS_MINIPORT_BLOCK *a1, unsigned __int16 a2, int a3)
{
  int v4; // esi
  int v6; // [rsp+38h] [rbp-29h] BYREF
  int v7; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v8; // [rsp+40h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+48h] [rbp-19h] BYREF
  _GUID *p_InterfaceGuid; // [rsp+68h] [rbp+7h]
  __int64 v11; // [rsp+70h] [rbp+Fh]
  __int64 *v12; // [rsp+78h] [rbp+17h]
  __int64 v13; // [rsp+80h] [rbp+1Fh]
  int *v14; // [rsp+88h] [rbp+27h]
  __int64 v15; // [rsp+90h] [rbp+2Fh]
  int *v16; // [rsp+98h] [rbp+37h]
  __int64 v17; // [rsp+A0h] [rbp+3Fh]

  v4 = a2;
  if ( NdisTelemetryShouldEmit(a1, NdisTelemetryEvent_PowerD0Request, a3 ^ (a2 << 16))
    && (unsigned int)dword_1401227E8 > 5
    && tlgKeywordOn((__int64)&dword_1401227E8, 0x200000000000LL) )
  {
    v8 = *((unsigned __int16 *)&a1->NetLuid.Info + 3);
    v16 = &v6;
    p_InterfaceGuid = &a1->InterfaceGuid;
    v14 = &v7;
    v12 = &v8;
    v6 = a3;
    v7 = v4;
    v17 = 4LL;
    v15 = 4LL;
    v13 = 8LL;
    v11 = 16LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401227E8, byte_14010917F, 0LL, 0LL, 6u, &v9);
  }
}
