/*
 * XREFs of ?NdisTraceLoggingPowerResumeLatency@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JIIIEEE@Z
 * Callers:
 *     ?ndisDevicePowerOn@@YAXPEAX@Z
 *     ndisWdfDevicePowerOn
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U3@U3@U3@U3@U3@U3@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@655555556@Z
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 *     _tlgKeywordOn
 */

void __fastcall NdisTraceLoggingPowerResumeLatency(
        struct _NDIS_MINIPORT_BLOCK *a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned __int8 MinorNdisVersion,
        unsigned __int8 a7,
        unsigned __int8 a8)
{
  int v8; // esi
  int v10; // r14d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  bool v17; // zf
  int v18; // [rsp+90h] [rbp-29h] BYREF
  int v19; // [rsp+94h] [rbp-25h] BYREF
  int v20; // [rsp+98h] [rbp-21h] BYREF
  unsigned int v21; // [rsp+9Ch] [rbp-1Dh] BYREF
  int v22; // [rsp+A0h] [rbp-19h] BYREF
  int v23; // [rsp+A4h] [rbp-15h] BYREF
  int v24; // [rsp+A8h] [rbp-11h] BYREF
  _NDIS_MEDIUM MediaType; // [rsp+ACh] [rbp-Dh] BYREF
  __int64 v26; // [rsp+B0h] [rbp-9h] BYREF
  _NET_LUID_LH v27; // [rsp+B8h] [rbp-1h] BYREF
  _GUID *p_InterfaceGuid; // [rsp+C0h] [rbp+7h] BYREF
  unsigned __int8 MajorNdisVersion; // [rsp+108h] [rbp+4Fh] BYREF

  v8 = a7;
  v10 = MinorNdisVersion;
  if ( NdisTelemetryShouldEmit(a1, NdisTelemetryEvent_PowerResumeLatency, a2 ^ ((MinorNdisVersion ^ (2 * a7)) << 16))
    && (unsigned int)dword_1401227E8 > 5
    && tlgKeywordOn((__int64)&dword_1401227E8, 0x400000000000LL) )
  {
    v17 = a1->MediaConnectState == MediaConnectStateConnected;
    v18 = a8;
    a7 = v17;
    v21 = a5;
    MinorNdisVersion = a1->MinorNdisVersion;
    MajorNdisVersion = a1->MajorNdisVersion;
    MediaType = a1->MediaType;
    v26 = *((unsigned __int16 *)&a1->NetLuid.Info + 3);
    v27.Value = (ULONG64)a1->NetLuid;
    p_InterfaceGuid = &a1->InterfaceGuid;
    v19 = v8;
    v20 = v10;
    v22 = a4;
    v23 = a3;
    v24 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      v14,
      byte_14010928B,
      v15,
      v16,
      (__int64 *)&p_InterfaceGuid,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&MediaType,
      (__int64)&MajorNdisVersion,
      (__int64)&MinorNdisVersion,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&a7);
  }
}
