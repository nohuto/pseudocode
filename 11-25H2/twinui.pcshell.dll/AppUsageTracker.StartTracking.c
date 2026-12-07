/*
 * XREFs of ?StartTracking@AppUsageTracker@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Refresh@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Stop@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 *     ?Stop@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::make_shared_Windows::Internal::FamilySafety::AppLimits::AppActivityState_Windows::Internal::FamilySafety::AppLimits::IAppStateChangeNotification____lambda_3bd4a85394c415b9b4335a0ffeddd003___
 *     std::make_shared_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor__lambda_6c8c07a510b4378f9f2f15be3853cd2c___
 */

// Hidden C++ exception states: #wind=6
void __fastcall AppUsageTracker::StartTracking(AppUsageTracker *this)
{
  _QWORD *v2; // rdi
  DWORD v3; // r15d
  __int64 v4; // rcx
  int v5; // esi
  __int64 v6; // rax
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *v7; // rdi
  std::_Ref_count_base *v8; // rbx
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10[2]; // [rsp+20h] [rbp-49h] BYREF
  std::_Ref_count_base *v11[2]; // [rsp+30h] [rbp-39h] BYREF
  std::_Ref_count_base *v12[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v13; // [rsp+50h] [rbp-19h] BYREF
  RTL_SRWLOCK *v14; // [rsp+58h] [rbp-11h] BYREF
  RTL_SRWLOCK *v15; // [rsp+60h] [rbp-9h] BYREF
  RTL_SRWLOCK *v16; // [rsp+68h] [rbp-1h] BYREF
  __int64 v17; // [rsp+70h] [rbp+7h] BYREF
  std::_Ref_count_base *v18; // [rsp+78h] [rbp+Fh]
  _QWORD Recipient[8]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v21; // [rsp+D8h] [rbp+6Fh] BYREF
  RTL_SRWLOCK *v22; // [rsp+E0h] [rbp+77h] BYREF
  HPOWERNOTIFY RegistrationHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockExclusive(&v14, (RTL_SRWLOCK *)this + 9);
    if ( *((_QWORD *)this + 12) )
    {
      v2 = (_QWORD *)((char *)this + 112);
    }
    else
    {
      wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
        &v22,
        *((_QWORD *)this + 20));
      v13 = *((_QWORD *)this + 20);
      std::make_shared_Windows::Internal::FamilySafety::AppLimits::AppActivityState_Windows::Internal::FamilySafety::AppLimits::IAppStateChangeNotification____lambda_3bd4a85394c415b9b4335a0ffeddd003___(
        v10,
        &v13,
        (__int64 *)&v22);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v22);
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v17, v10);
      std::make_shared_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor__lambda_6c8c07a510b4378f9f2f15be3853cd2c___(
        v12,
        &v17);
      if ( v18 )
      {
        std::_Ref_count_base::_Decref(v18);
      }
      std::shared_ptr<KBViewInfo>::operator=((_QWORD *)this + 12, (__int64 *)v10);
      v2 = (_QWORD *)((char *)this + 112);
      std::shared_ptr<KBViewInfo>::operator=((_QWORD *)this + 14, (__int64 *)v12);
      if ( v12[1] )
      {
        std::_Ref_count_base::_Decref(v12[1]);
      }
      if ( v10[1] )
      {
        std::_Ref_count_base::_Decref(v10[1]);
      }
    }
    *((_BYTE *)this + 89) = 1;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
    if ( !*((_QWORD *)this + 16) )
    {
      Recipient[0] = AppUsageTracker::DisplayStatusChanged;
      Recipient[1] = this;
      RegistrationHandle = 0LL;
      v3 = PowerSettingRegisterNotification(&GUID_SESSION_DISPLAY_STATUS, 2u, Recipient, &RegistrationHandle);
      if ( v3 )
      {
        *(_OWORD *)v12 = 0LL;
        wil::AcquireSRWLockExclusive(&v22, (RTL_SRWLOCK *)this + 9);
        *((_WORD *)this + 44) = 1;
        std::shared_ptr<KBViewInfo>::operator=(v12, (__int64 *)this + 12);
        *v2 = 0LL;
        v9 = (std::_Ref_count_base *)v2[1];
        v2[1] = 0LL;
        if ( v9 )
        {
          std::_Ref_count_base::_Decref(v9);
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
        if ( v12[0] )
        {
          Windows::Internal::FamilySafety::AppLimits::AppActivityState::Stop(v12[0]);
        }
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          236LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
          (const char *)v3,
          (unsigned int)v10[0]);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        (void **)this + 16,
        RegistrationHandle);
    }
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v15, (RTL_SRWLOCK *)this + 9);
  v21 = *((_DWORD *)this + 21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v15);
  v4 = *((_QWORD *)this + 17);
  if ( v4 )
  {
    if ( !v21 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, int *))(*(_QWORD *)v4 + 96LL))(
             v4,
             ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
             &v21);
      if ( v5 < 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
            (void **)this + 16,
            0LL);
          *(_OWORD *)v11 = 0LL;
          *(_OWORD *)v10 = 0LL;
          wil::AcquireSRWLockExclusive(&v22, (RTL_SRWLOCK *)this + 9);
          *((_WORD *)this + 44) = 1;
          std::shared_ptr<KBViewInfo>::operator=(v11, (__int64 *)this + 14);
          std::shared_ptr<KBViewInfo>::operator=(v10, (__int64 *)this + 12);
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v22);
          if ( v11[0] )
          {
            Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Stop(v11[0]);
          }
          if ( v10[0] )
          {
            Windows::Internal::FamilySafety::AppLimits::AppActivityState::Stop(v10[0]);
          }
          if ( v10[1] )
          {
            std::_Ref_count_base::_Decref(v10[1]);
          }
          if ( v11[1] )
          {
            std::_Ref_count_base::_Decref(v11[1]);
          }
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          275LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
          (const char *)(unsigned int)v5,
          (int)v10[0]);
      }
    }
  }
  wil::AcquireSRWLockExclusive(&v16, (RTL_SRWLOCK *)this + 9);
  *((_DWORD *)this + 21) = v21;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)v11, (RTL_SRWLOCK *)this + 9);
    v6 = *((_QWORD *)this + 15);
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    v7 = (Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *)*((_QWORD *)this + 14);
    v8 = (std::_Ref_count_base *)*((_QWORD *)this + 15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)v11);
    if ( v7 )
    {
      Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Refresh(v7);
    }
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
  }
}
