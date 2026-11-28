/*
 * XREFs of ??9winrt@@YA_NAEBUhstring@0@0@Z @ 0x1800CEDDC
 * Callers:
 *     ?AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Credentials@Security@Windows@winrt@@0@Z @ 0x1800CEC94 (-AreProvidersEqual@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAA_NAEBUWebAccountProvider@Cr.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

bool __fastcall winrt::operator!=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  size_t v4; // rdx
  const wchar_t *v5; // rcx
  __int64 v6; // r9
  const wchar_t *v7; // r8
  __int64 v8; // rax

  v2 = *a2;
  v4 = 0LL;
  v5 = &Src;
  if ( v2 )
  {
    v6 = *(unsigned int *)(v2 + 4);
    v7 = *(const wchar_t **)(v2 + 16);
  }
  else
  {
    v6 = 0LL;
    v7 = &Src;
  }
  v8 = *a1;
  if ( *a1 )
  {
    v5 = *(const wchar_t **)(v8 + 16);
    v4 = *(unsigned int *)(v8 + 4);
  }
  return !std::_Traits_equal<std::char_traits<wchar_t>>(v5, v4, v7, v6);
}
