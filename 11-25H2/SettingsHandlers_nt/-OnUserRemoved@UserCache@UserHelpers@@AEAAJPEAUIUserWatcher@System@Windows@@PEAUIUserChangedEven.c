/*
 * XREFs of ?OnUserRemoved@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z @ 0x1802ACD80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ @ 0x18003C604 (--1CachedData@UserCache@UserHelpers@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003E600 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z @ 0x1802AB968 (--4CachedData@UserCache@UserHelpers@@QEAAAEAU012@$$QEAU012@@Z.c)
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
  __int128 v8; // [rsp+40h] [rbp-58h]
  __m128i si128; // [rsp+50h] [rbp-48h]
  __int128 v10; // [rsp+60h] [rbp-38h]
  __int64 v11; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  wil::AcquireSRWLockExclusive(v6, this + 4);
  v7 = 0LL;
  v8 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v8) = 0;
  v10 = 0LL;
  v11 = 0LL;
  UserHelpers::UserCache::CachedData::operator=((__int64)&this[5], (__int64)&v7);
  UserHelpers::UserCache::CachedData::~CachedData((UserHelpers::UserCache::CachedData *)&v7);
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
                         (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
                         v4);
      result = LODWORD(v6[0]);
      continue;
    }
    break;
  }
  return result;
}
