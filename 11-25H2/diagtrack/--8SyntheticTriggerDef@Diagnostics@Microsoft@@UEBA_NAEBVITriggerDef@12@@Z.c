/*
 * XREFs of ??8SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1802DAB50
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 */

char __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v3; // r10
  __int64 v4; // r9
  _WORD *v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  if ( *(_BYTE *)(a1 + 48) != *(_BYTE *)(a2 + 48) )
    return 0;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 56) == *(_BYTE *)(a2 + 56) )
  {
    std::wstring::operator std::wstring_view(a2 + 16);
    std::wstring::operator std::wstring_view(v4 + 16);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v7, v8, v5, v6) )
      return 1;
  }
  return v3;
}
