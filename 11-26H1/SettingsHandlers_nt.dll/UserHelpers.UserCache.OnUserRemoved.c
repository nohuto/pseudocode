/*
 * XREFs of ?OnUserRemoved@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall UserHelpers::UserCache::OnUserRemoved(
        RTL_SRWLOCK *this,
        struct Windows::System::IUserWatcher *a2,
        struct Windows::System::IUserChangedEventArgs *a3)
{
  const char *v4; // r9
  __int64 result; // rax
  RTL_SRWLOCK *v6[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v7; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v8[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v9; // [rsp+60h] [rbp-38h]
  __int64 v10; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::AcquireSRWLockExclusive(v6, this + 4);
  v7 = 0LL;
  std::wstring::wstring(v8);
  v9 = 0LL;
  v10 = 0LL;
  UserHelpers::UserCache::CachedData::operator=((__int64)&this[5], (__int64)&v7);
  UserHelpers::UserCache::CachedData::~CachedData((HSTRING *)&v7);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v6);
  result = 0LL;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      LODWORD(v6[0]) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         (void *)0x136,
                         (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
                         v4);
      result = LODWORD(v6[0]);
      continue;
    }
    break;
  }
  return result;
}
