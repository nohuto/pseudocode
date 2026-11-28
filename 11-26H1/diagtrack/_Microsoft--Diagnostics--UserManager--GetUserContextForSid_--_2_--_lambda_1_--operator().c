/*
 * XREFs of _Microsoft::Diagnostics::UserManager::GetUserContextForSid_::_2_::_lambda_1_::operator() @ 0x18011CF0C
 * Callers:
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011CE48 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

size_t __fastcall Microsoft::Diagnostics::UserManager::GetUserContextForSid_::_2_::_lambda_1_::operator()(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 v4; // r14
  size_t *v5; // rbx
  size_t *v6; // rbp
  const wchar_t *v7; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 256);
  v4 = *(_QWORD *)(v1 + 264);
LABEL_2:
  if ( v3 == v4 )
    return 0LL;
  v5 = *(size_t **)(v3 + 8);
  v6 = *(size_t **)(v3 + 16);
  while ( 1 )
  {
    if ( v5 == v6 )
    {
      v3 += 32LL;
      goto LABEL_2;
    }
    v7 = (const wchar_t *)(v5 + 1);
    if ( v5[4] > 7 )
      v7 = *(const wchar_t **)v7;
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v7, v5[3], *(const wchar_t **)a1, *(_QWORD *)(a1 + 8)) )
      return *v5;
    v5 += 14;
  }
}
