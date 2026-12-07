/*
 * XREFs of ?NdisTraceLoggingMiniportWakeReason@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_PM_WAKE_REASON_TYPE@@@Z
 * Callers:
 *     ?ndisMValidatePMWakeReason@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     _tlgKeywordOn
 *     Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall NdisTraceLoggingMiniportWakeReason(struct _NDIS_MINIPORT_BLOCK *a1, enum _NDIS_PM_WAKE_REASON_TYPE a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  enum _NDIS_PM_WAKE_REASON_TYPE v7; // [rsp+50h] [rbp+18h] BYREF
  _GUID *p_InterfaceGuid; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)Feature_NdisTelemetrySummer26__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)dword_1401227E8 > 5
    && tlgKeywordOn((__int64)&dword_1401227E8, 0x200000000000LL) )
  {
    v7 = a2;
    p_InterfaceGuid = &a1->InterfaceGuid;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v4,
      byte_140109142,
      v5,
      v6,
      (__int64 *)&p_InterfaceGuid,
      (__int64)&v7);
  }
}
