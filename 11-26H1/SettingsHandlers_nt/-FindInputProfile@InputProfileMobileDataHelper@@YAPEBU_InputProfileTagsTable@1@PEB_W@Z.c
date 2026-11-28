/*
 * XREFs of ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z @ 0x180275AA0
 * Callers:
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180275D14 (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_0d6f5e23a800eee07ccd97a587a66f8b___ @ 0x1802758B0 (std--lower_bound_InputProfileMobileDataHelper--_InputProfileTagsTable_const___InputProfileMobile.c)
 */

const struct InputProfileMobileDataHelper::_InputProfileTagsTable *__fastcall InputProfileMobileDataHelper::FindInputProfile(
        LPCWCH lpString2,
        const wchar_t *a2)
{
  int *v3; // rax
  int *v4; // rdi
  __int64 v5; // rbx
  LPCWCH v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h]

  v7 = lpString2;
  v8 = 0LL;
  v3 = (int *)std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_0d6f5e23a800eee07ccd97a587a66f8b___(
                (__int64)lpString2,
                (__int64)&load_config_used,
                &v7);
  v4 = v3;
  if ( v3 == &load_config_used )
    return 0LL;
  v5 = 0LL;
  if ( CompareStringOrdinal(*(LPCWCH *)v3, -1, lpString2, -1, 0) == 2 )
    return (const struct InputProfileMobileDataHelper::_InputProfileTagsTable *)v4;
  return (const struct InputProfileMobileDataHelper::_InputProfileTagsTable *)v5;
}
