/*
 * XREFs of ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x180256AEC
 * Callers:
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x1802562DC (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 *     ?GetUserToken@UserHelpers@@YA?AV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAUIUser@System@Windows@@@Z @ 0x180256AAC (-GetUserToken@UserHelpers@@YA-AV-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wis.c)
 * Callees:
 *     IsUMgrQueryUserContextPresent @ 0x180012248 (IsUMgrQueryUserContextPresent.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800497CC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z @ 0x180256948 (-GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z.c)
 *     ?open_current_access_token_nothrow@wil@@YAJPEAPEAXKW4OpenThreadTokenAs@1@@Z @ 0x180257690 (-open_current_access_token_nothrow@wil@@YAJPEAPEAXKW4OpenThreadTokenAs@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall UserHelpers::GetUserTokenHandle(void **a1, UserHelpers *a2)
{
  struct Windows::System::IUser *v4; // rdx
  __int64 UserContextToken; // rax
  int UserToken; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  if ( IsUMgrQueryUserContextPresent() && a2 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a1,
      0LL);
    UserContextToken = UserHelpers::GetUserContextToken(a2, v4);
    UserToken = UMgrQueryUserToken(UserContextToken, a1);
    if ( UserToken < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        96LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)UserToken,
        1);
  }
  else
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a1,
      0LL);
    v8 = wil::open_current_access_token_nothrow(a1, v7, 0LL);
    if ( v8 == -2147023888 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        a1,
        0LL);
      v8 = wil::open_current_access_token_nothrow(a1, v9, 1LL);
    }
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        91LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v8,
        1);
  }
  return a1;
}
