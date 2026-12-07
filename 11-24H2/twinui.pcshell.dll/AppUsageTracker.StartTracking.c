/*
 * XREFs of ?StartTracking@AppUsageTracker@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?clear@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?UnregisterPowerSettingNotification@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall AppUsageTracker::StartTracking(RTL_SRWLOCK *this)
{
  DWORD v2; // r14d
  PVOID Ptr; // rcx
  int v4; // esi
  _QWORD Recipient[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int Ptr_high; // [rsp+68h] [rbp+38h] BYREF
  HPOWERNOTIFY RegistrationHandle; // [rsp+70h] [rbp+40h] BYREF
  RTL_SRWLOCK *v9; // [rsp+78h] [rbp+48h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&RegistrationHandle, this + 9);
    BYTE1(this[11].Ptr) = 1;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&RegistrationHandle);
    if ( !this[20].Ptr )
    {
      Recipient[0] = AppUsageTracker::DisplayStatusChanged;
      Recipient[1] = this;
      RegistrationHandle = 0LL;
      v2 = PowerSettingRegisterNotification(&GUID_SESSION_DISPLAY_STATUS, 2u, Recipient, &RegistrationHandle);
      if ( v2 )
      {
        wil::AcquireSRWLockExclusive(&v9, this + 9);
        LOWORD(this[11].Ptr) = 1;
        std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear(&this[12].Ptr);
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          139LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
          (const char *)v2,
          Recipient[0]);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        &this[20].Ptr,
        RegistrationHandle);
    }
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&RegistrationHandle, this + 9);
  Ptr_high = HIDWORD(this[10].Ptr);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&RegistrationHandle);
  Ptr = this[21].Ptr;
  if ( Ptr )
  {
    if ( !Ptr_high )
    {
      v4 = (*(__int64 (__fastcall **)(PVOID, unsigned __int64, int *))(*(_QWORD *)Ptr + 96LL))(
             Ptr,
             (unsigned __int64)&this[2] & -(__int64)(this != 0LL),
             &Ptr_high);
      if ( v4 < 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int UnregisterPowerSettingNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
            &this[20].Ptr,
            0LL);
          wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&RegistrationHandle, this + 9);
          LOWORD(this[11].Ptr) = 1;
          std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::clear(&this[12].Ptr);
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&RegistrationHandle);
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          165LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
          (const char *)(unsigned int)v4,
          Recipient[0]);
      }
    }
  }
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&RegistrationHandle, this + 9);
  HIDWORD(this[10].Ptr) = Ptr_high;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&RegistrationHandle);
}
