/*
 * XREFs of std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_8bf6b196fa91757964ed39409e2419cd___ @ 0x1802C7578
 * Callers:
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802C7724 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV-$vector@V-$basic_s.c)
 * Callees:
 *     ?FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802C7680 (-FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

wchar_t **__fastcall std::lower_bound_InputProfileMobileDataHelper::_InputProfileTagsTable_const___InputProfileMobileDataHelper::_InputProfileTagsTable__lambda_8bf6b196fa91757964ed39409e2419cd___(
        __int64 a1,
        __int64 a2,
        const WCHAR **a3)
{
  wchar_t **v3; // rsi
  unsigned __int64 v4; // rbx
  const WCHAR *v6; // r8
  unsigned __int64 v7; // rcx
  const WCHAR **v8; // r14
  const WCHAR *v9; // r10
  unsigned __int64 v10; // rax
  const WCHAR *v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // r8d
  const char *v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = &off_180337680;
  v4 = 0xAAAAAAAAAAAAAAABuLL * ((a2 - (__int64)&off_180337680) >> 3);
  while ( (__int64)v4 > 0 )
  {
    v6 = *a3;
    v7 = -1LL;
    v8 = (const WCHAR **)&v3[3 * (v4 >> 1)];
    v9 = *v8;
    do
      ++v7;
    while ( v9[v7] );
    v10 = -1LL;
    do
      ++v10;
    while ( v6[v10] );
    v11 = *v8;
    v12 = -1LL;
    if ( v7 >= v10 )
      v11 = *a3;
    do
      ++v12;
    while ( v11[v12] );
    v13 = CompareStringOrdinal(v9, v12, v6, v12, 1);
    if ( !v13 )
      wil::details::in1diag3::FailFast_GetLastError(retaddr, (void *)0x134, v14, v15);
    if ( v13 == 1 )
    {
      v3 = (wchar_t **)(v8 + 3);
      v4 += -1LL - (v4 >> 1);
    }
    else
    {
      v4 >>= 1;
    }
  }
  return v3;
}
