/*
 * XREFs of ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A5BD4
 * Callers:
 *     ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A5C50 (--1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A9170 (--_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A9F18 (--1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata::LastResumeFromStandbyTimeMetadata_::_1_::dtor$0 @ 0x180383DDC (_Microsoft--Diagnostics--LastResumeFromStandbyTimeMetadata--LastResumeFromStandbyTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::IsContinuumSessionActiveMetadata_::_1_::dtor$0 @ 0x180383DEE (_Microsoft--Diagnostics--IsContinuumSessionActiveMetadata--IsContinuumSessionActiveMetadata_--_1.c)
 *     _Microsoft::Diagnostics::IdleDetectorMetadata::IdleDetectorMetadata_::_1_::dtor$0 @ 0x180383E00 (_Microsoft--Diagnostics--IdleDetectorMetadata--IdleDetectorMetadata_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??1?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@QEAA@XZ @ 0x18015E524 (--1-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(
        Microsoft::Diagnostics::EventBasedMetadata *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v2,
      *((_QWORD *)this + 6));
    std::_Deallocate<16>(
      *((void **)this + 5),
      (struct std::nothrow_t *)((*((_QWORD *)this + 7) - *((_QWORD *)this + 5)) & 0xFFFFFFFFFFFFFFF0uLL));
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
  }
  __1__vector_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__V__allocator_V__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std___2__std__QEAA_XZ((_QWORD *)this + 2);
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
