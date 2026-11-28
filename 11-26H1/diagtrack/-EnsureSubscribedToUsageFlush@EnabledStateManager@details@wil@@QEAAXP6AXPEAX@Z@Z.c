/*
 * XREFs of ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18022FBC8
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18012C5DC (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A900 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CommonSchemaPartAEnhancements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180153C7C (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_CommonSchemaPartAEnhancem.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D4420 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAAX_NW4Repo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D6C9C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QEAAX_NW4R.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801842AC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v4; // rcx
  void (__fastcall *v5)(RTL_SRWLOCK *, void (*)(), __int64); // rax
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  if ( LODWORD(this->Ptr) )
  {
    v3 = this + 1;
    AcquireSRWLockExclusive(this + 1);
    v6 = v3;
    v4 = this + 13;
    if ( !this[13].Ptr )
    {
      v4->Ptr = 0LL;
      v5 = (void (__fastcall *)(RTL_SRWLOCK *, void (*)(), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v5 = (void (__fastcall *)(RTL_SRWLOCK *, void (*)(), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v5(v4, `wil::details::RecordFeatureUsageCallback'::`17'::_lambda_1_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v6);
  }
}
