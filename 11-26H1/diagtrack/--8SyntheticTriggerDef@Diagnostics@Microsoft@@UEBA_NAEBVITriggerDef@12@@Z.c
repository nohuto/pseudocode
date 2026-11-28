/*
 * XREFs of ??8SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1802FB0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNamespace@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18008B524 (-GetNamespace@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tr.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

bool __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::operator==(__int64 a1, __int64 a2)
{
  char v5; // bl
  __m128i v6; // xmm6
  _OWORD *Namespace; // rax
  const wchar_t *v8[2]; // [rsp+20h] [rbp-58h] BYREF
  const wchar_t *v9[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 48) != *(_BYTE *)(a2 + 48) )
    return 0;
  v5 = 0;
  if ( *(_BYTE *)(a1 + 56) == *(_BYTE *)(a2 + 56) )
  {
    std::wstring::operator std::wstring_view((_QWORD *)(a2 + 16), v8);
    std::wstring::operator std::wstring_view((_QWORD *)(a1 + 16), v9);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v9[0], (size_t)v9[1], v8[0], (__int64)v8[1]) )
    {
      v6 = *(__m128i *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespace(a2, &v10);
      Namespace = Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespace(a1, &v11);
      return std::_Traits_equal<std::char_traits<wchar_t>>(
               *(const wchar_t **)Namespace,
               *((_QWORD *)Namespace + 1),
               (const wchar_t *)v6.m128i_i64[0],
               _mm_srli_si128(v6, 8).m128i_i64[0]);
    }
  }
  return v5;
}
