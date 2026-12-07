/*
 * XREFs of ?OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall UserHelpers::UserCache::OnUserAdded(
        RTL_SRWLOCK *this,
        struct Windows::System::IUserWatcher *a2,
        struct Windows::System::IUserChangedEventArgs *a3)
{
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  UserHelpers *v9; // [rsp+20h] [rbp-78h] BYREF
  RTL_SRWLOCK *v10; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v11[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::AcquireSRWLockExclusive(&v10, this + 4);
  v5 = *(_QWORD *)a3;
  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct Windows::System::IUserChangedEventArgs *, UserHelpers **))(v5 + 48))(a3, &v9);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      296LL,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
      (const char *)(unsigned int)v6,
      (int)v9);
  }
  v7 = UserHelpers::UserCache::CacheForUser((__int64)v11, v9);
  UserHelpers::UserCache::CachedData::operator=((__int64)&this[5], v7);
  UserHelpers::UserCache::CachedData::~CachedData((UserHelpers::UserCache::CachedData *)v11);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v9);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v10);
  return 0LL;
}
