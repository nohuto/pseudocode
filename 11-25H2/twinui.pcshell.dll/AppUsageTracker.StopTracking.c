/*
 * XREFs of ?StopTracking@AppUsageTracker@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Stop@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 *     ?Stop@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AppUsageTracker::StopTracking(AppUsageTracker *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  int v4; // eax
  std::_Ref_count_base *v5[2]; // [rsp+20h] [rbp-20h] BYREF
  std::_Ref_count_base *v6[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+10h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (void **)this + 16,
      0LL);
    *(_OWORD *)v6 = 0LL;
    *(_OWORD *)v5 = 0LL;
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)this + 9);
    *((_WORD *)this + 44) = 1;
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)v6, (HSTRING_HEADER *)((char *)this + 112));
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)v5, (HSTRING_HEADER *)this + 4);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
    if ( v6[0] )
    {
      Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Stop(v6[0]);
    }
    if ( v5[0] )
    {
      Windows::Internal::FamilySafety::AppLimits::AppActivityState::Stop(v5[0]);
    }
    if ( v5[1] )
    {
      std::_Ref_count_base::_Decref(v5[1]);
    }
    if ( v6[1] )
    {
      std::_Ref_count_base::_Decref(v6[1]);
    }
  }
  wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)this + 9);
  v2 = *((_DWORD *)this + 21);
  *((_DWORD *)this + 21) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
  {
    if ( v2 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 104LL))(v3, v2);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          330LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
          (const char *)(unsigned int)v4,
          (int)v5[0]);
      }
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 32LL))(*((_QWORD *)this + 18));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 32LL))(*((_QWORD *)this + 19));
}
