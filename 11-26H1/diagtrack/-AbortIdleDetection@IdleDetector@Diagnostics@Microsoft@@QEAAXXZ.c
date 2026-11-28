/*
 * XREFs of ?AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ @ 0x180121624
 * Callers:
 *     ?DetectIdlePeriod@IdleDetector@Diagnostics@Microsoft@@QEAAXVIdleDetection@23@KK@Z @ 0x1801209B0 (-DetectIdlePeriod@IdleDetector@Diagnostics@Microsoft@@QEAAXVIdleDetection@23@KK@Z.c)
 *     ?Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180121B50 (-Update@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??1IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AA518 (--1IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x180122B08 (-Destroy@-$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetector::AbortIdleDetection(Microsoft::Diagnostics::IdleDetector *this)
{
  HANDLE *v2; // rcx
  __int64 v3; // rbx
  bool v4; // zf
  __int64 v5; // rcx

  v2 = (HANDLE *)((char *)this + 8);
  if ( *v2 )
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(v2);
  v3 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  v4 = *((_QWORD *)this + 2) == 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( !v4 )
  {
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 2);
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1026LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v5,
          byte_1804128D0);
    }
  }
  if ( v3 )
    wil::details::DestroyThreadPoolWork<1>::Destroy(v3);
}
