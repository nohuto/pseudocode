/*
 * XREFs of ?NdisTraceLoggingCompleteIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 * Callers:
 *     NdisMIdleNotificationCompleteEx
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ?NdisTelemetryShouldEmit@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_TELEMETRY_EVENT_ID@@K@Z
 *     _tlgKeywordOn
 */

void __fastcall NdisTraceLoggingCompleteIdleNotification(struct _NDIS_MINIPORT_BLOCK *a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // [rsp+48h] [rbp+10h] BYREF
  _GUID *p_InterfaceGuid; // [rsp+50h] [rbp+18h] BYREF

  if ( NdisTelemetryShouldEmit(a1, NdisTelemetryEvent_IdleComplete, a2)
    && (unsigned int)dword_1401227E8 > 5
    && tlgKeywordOn((__int64)&dword_1401227E8, 0x200000000000LL) )
  {
    v7 = a2;
    p_InterfaceGuid = &a1->InterfaceGuid;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v4,
      byte_140108FA3,
      v5,
      v6,
      (__int64)&v7,
      (__int64 *)&p_InterfaceGuid);
  }
}
