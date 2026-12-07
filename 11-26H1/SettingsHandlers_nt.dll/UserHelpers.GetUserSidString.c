/*
 * XREFs of ?GetUserSidString@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z
 * Callers:
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z
 *     ?GetHKUForUser@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?GetUserToken@UserHelpers@@YA?AV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAUIUser@System@Windows@@@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

// Hidden C++ exception states: #wind=2
LPWSTR *__fastcall UserHelpers::GetUserSidString(LPWSTR *StringSid, UserHelpers *a2)
{
  PSID **UserToken; // rax
  const char *v4; // r9
  void *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *Block; // [rsp+50h] [rbp+18h] BYREF

  *StringSid = 0LL;
  UserToken = (PSID **)UserHelpers::GetUserToken(&Block, a2);
  if ( !ConvertSidToStringSidW(**UserToken, StringSid) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6D,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
      v4);
  }
  v5 = Block;
  Block = 0LL;
  if ( v5 )
  {
    operator delete(v5);
  }
  return StringSid;
}
