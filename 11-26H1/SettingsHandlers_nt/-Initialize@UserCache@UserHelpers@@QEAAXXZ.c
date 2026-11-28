/*
 * XREFs of ?Initialize@UserCache@UserHelpers@@QEAAXXZ @ 0x180256CA4
 * Callers:
 *     ?GetHKCU@UserCache@UserHelpers@@QEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x180258B30 (-GetHKCU@UserCache@UserHelpers@@QEAA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$uniqu.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800139E0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180013A04 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800145CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$GetActivationFactory@UIUserStatics@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIUserStatics@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x180255770 (--$GetActivationFactory@UIUserStatics@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIUserStatics@Syste.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@PEAVUserCache@UserHelpers@@P845@EAAJPEAUIUserWatcher@System@3@PEAUIUserChangedEventArgs@73@@_E@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@@WRL@Microsoft@@$$QEAPEAVUserCache@UserHelpers@@$$QEAP845@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@78@@_E@Z @ 0x180255814 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventA.c)
 *     ??$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIUserWatcher@System@Windows@@P8345@EAAJPEAU?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@5@PEAUEventRegistrationToken@@@ZP8345@EAAJU8@@ZPEAU675@@details@wil@@YA?AV?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@1@PEAUIUserWatcher@System@Windows@@P8345@EAAJPEAU?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@5@PEAUEventRegistrationToken@@@ZP8345@EAAJU8@@Z1@Z @ 0x180255CBC (--$make_unique_winrt_event_token@Uerr_exception_policy@wil@@UIUserWatcher@System@Windows@@P8345@.c)
 *     ??$wait_for_completion@PEAU?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@V?$ComPtr@U?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@U?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x180255DC0 (--$wait_for_completion@PEAU-$IVectorView@PEAVUser@System@Windows@@@Collections@Foundation@Window.c)
 *     ??1?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAA@XZ @ 0x180255F78 (--1-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAA@XZ.c)
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x180255F9C (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
 *     ??4?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180256024 (--4-$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z @ 0x1802560B0 (--4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x1802562DC (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall UserHelpers::UserCache::Initialize(UserHelpers::UserCache *this)
{
  const WCHAR *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, char *); // r14
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  int v9; // eax
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // r8d
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rax
  int v21; // eax
  __int64 v22; // rcx
  RTL_SRWLOCK *v23; // rcx
  __int64 *v24; // rcx
  int v25; // [rsp+28h] [rbp-89h]
  int v26; // [rsp+28h] [rbp-89h]
  int v27; // [rsp+38h] [rbp-79h] BYREF
  RTL_SRWLOCK *v28; // [rsp+40h] [rbp-71h] BYREF
  __int64 (__fastcall *v29)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *); // [rsp+48h] [rbp-69h] BYREF
  __int64 v30; // [rsp+50h] [rbp-61h] BYREF
  __int64 *v31; // [rsp+58h] [rbp-59h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-51h] BYREF
  int v33[2]; // [rsp+68h] [rbp-49h] BYREF
  __int64 (__fastcall *v34)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *); // [rsp+70h] [rbp-41h] BYREF
  RTL_SRWLOCK *v35; // [rsp+78h] [rbp-39h] BYREF
  _QWORD v36[3]; // [rsp+80h] [rbp-31h] BYREF
  HSTRING v37[10]; // [rsp+98h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v28, (RTL_SRWLOCK *)this + 4);
  if ( *((_BYTE *)this + 24) )
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v28);
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v28);
    wil::AcquireSRWLockExclusive(&v35, (RTL_SRWLOCK *)this + 4);
    if ( !*((_BYTE *)this + 24) )
    {
      v2 = wil::GetActivationFactory<Windows::System::IUserStatics>((const WCHAR *)&v29);
      v3 = *(_QWORD *)v2;
      *(_QWORD *)v2 = 0LL;
      v4 = *((_QWORD *)this + 2);
      *((_QWORD *)this + 2) = v3;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v29);
      v5 = *((_QWORD *)this + 2);
      v6 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 48LL);
      v7 = (_QWORD *)((char *)this + 8);
      v8 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      v9 = v6(v5, (char *)this + 8);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          111LL,
          (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v9,
          v25);
      v32 = 0LL;
      v10 = (__int64 *)*((_QWORD *)this + 2);
      v11 = *v10;
      v32 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v11 + 56))(
              v10,
              &v32);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          116LL,
          (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v12,
          v25);
      wil::wait_for_completion<Windows::Foundation::Collections::IVectorView<Windows::System::User *> *,Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::System::User *>>>(
        &v31,
        v32,
        v13);
      v27 = 0;
      v14 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v31 + 56))(v31, &v27);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          121LL,
          (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v14,
          v25);
      v15 = 0LL;
      v30 = 0LL;
      if ( v27 == 1 )
      {
        v16 = *v31;
        v30 = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v16 + 48))(v31, 0LL, &v30);
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            126LL,
            (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
            (const char *)(unsigned int)v17,
            v25);
        v15 = v30;
      }
      v18 = UserHelpers::UserCache::CacheForUser((__int64)v37, v15);
      UserHelpers::UserCache::CachedData::operator=((__int64)this + 40, v18);
      UserHelpers::UserCache::CachedData::~CachedData(v37);
      v29 = UserHelpers::UserCache::OnUserAdded;
      v34 = (__int64 (__fastcall *)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *))this;
      ___MakeAgileCallback_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows__PEAVUserCache_UserHelpers__P845_EAAJPEAUIUserWatcher_System_3_PEAUIUserChangedEventArgs_73___E_wil__YA_AV__ComPtr_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows___WRL_Microsoft____QEAPEAVUserCache_UserHelpers____QEAP845_EAAJPEAUIUserWatcher_System_Windows__PEAUIUserChangedEventArgs_78___E_Z(
        (__int64 *)&v28,
        (__int64 *)&v34,
        (__int64 *)&v29);
      v19 = wil::details::make_unique_winrt_event_token<wil::err_exception_policy,Windows::System::IUserWatcher,long (Windows::System::IUserWatcher::*)(Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *,EventRegistrationToken *),long (Windows::System::IUserWatcher::*)(EventRegistrationToken),Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *>(
              v36,
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7,
              (__int64 (__fastcall *)(_QWORD, __int64, __int64 *)) Windows::System::IUserWatcher::`vcall'{72,{flat}},
              (__int64) Windows::System::IUserWatcher::`vcall'{80,{flat}},
              (__int64)v28);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::operator=((__int64 *)this + 14, v19);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::~unique_winrt_event_token<Windows::System::IUserWatcher>((__int64)v36);
      v34 = UserHelpers::UserCache::OnUserRemoved;
      v29 = (__int64 (__fastcall *)(UserHelpers::UserCache *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *))this;
      ___MakeAgileCallback_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows__PEAVUserCache_UserHelpers__P845_EAAJPEAUIUserWatcher_System_3_PEAUIUserChangedEventArgs_73___E_wil__YA_AV__ComPtr_U__ITypedEventHandler_PEAVUserWatcher_System_Windows__PEAVUserChangedEventArgs_23__Foundation_Windows___WRL_Microsoft____QEAPEAVUserCache_UserHelpers____QEAP845_EAAJPEAUIUserWatcher_System_Windows__PEAUIUserChangedEventArgs_78___E_Z(
        (__int64 *)v33,
        (__int64 *)&v29,
        (__int64 *)&v34);
      v20 = wil::details::make_unique_winrt_event_token<wil::err_exception_policy,Windows::System::IUserWatcher,long (Windows::System::IUserWatcher::*)(Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *,EventRegistrationToken *),long (Windows::System::IUserWatcher::*)(EventRegistrationToken),Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *> *>(
              v36,
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7,
              (__int64 (__fastcall *)(_QWORD, __int64, __int64 *)) Windows::System::IUserWatcher::`vcall'{88,{flat}},
              (__int64) Windows::System::IUserWatcher::`vcall'{96,{flat}},
              *(__int64 *)v33);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::operator=((__int64 *)this + 17, v20);
      wil::unique_winrt_event_token<Windows::System::IUserWatcher>::~unique_winrt_event_token<Windows::System::IUserWatcher>((__int64)v36);
      v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 56LL))(*v7);
      if ( v21 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          137LL,
          (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
          (const char *)(unsigned int)v21,
          v26);
      *((_BYTE *)this + 24) = 1;
      v22 = *(_QWORD *)v33;
      if ( *(_QWORD *)v33 )
      {
        *(_QWORD *)v33 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*((void (__fastcall **)(RTL_SRWLOCK *))v23->Ptr + 2))(v23);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v30);
      v24 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v24 + 16))(v24);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v32);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v35);
  }
}
