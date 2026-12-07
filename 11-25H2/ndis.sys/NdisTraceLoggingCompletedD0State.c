/*
 * XREFs of ?NdisTraceLoggingCompletedD0State@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 * Callers:
 *     ?ndisSetDevicePowerOnComplete@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ndisWdfMiniportUpdatePowerState
 * Callees:
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NdisTraceLoggingCompletedD0State(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  int v4; // [rsp+30h] [rbp-19h] BYREF
  __int64 v5; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-9h] BYREF
  _GUID *p_InterfaceGuid; // [rsp+60h] [rbp+17h]
  __int64 v8; // [rsp+68h] [rbp+1Fh]
  __int64 *v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  int *v11; // [rsp+80h] [rbp+37h]
  __int64 v12; // [rsp+88h] [rbp+3Fh]

  if ( NdisTelemetryShouldEmit(a1, NdisTelemetryEvent_PowerD0Complete, a2)
    && (unsigned int)dword_1401227E8 > 5
    && tlgKeywordOn((__int64)&dword_1401227E8, 0x200000000000LL) )
  {
    v5 = *((unsigned __int16 *)&a1->NetLuid.Info + 3);
    v11 = &v4;
    p_InterfaceGuid = &a1->InterfaceGuid;
    v9 = &v5;
    v4 = a2;
    v12 = 4LL;
    v10 = 8LL;
    v8 = 16LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1401227E8, byte_1401090FC, 0LL, 0LL, 5u, &v6);
  }
}
