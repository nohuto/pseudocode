/*
 * XREFs of ?SettingNameContainsPrefix@SettingsManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180162324
 * Callers:
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180259324 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsManager::SettingNameContainsPrefix(
        __m128i *a1,
        __m128i *a2,
        _QWORD *a3)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF

  v4 = _mm_srli_si128(*a1, 8).m128i_u64[0];
  if ( _mm_srli_si128(*a2, 8).m128i_u64[0] < v4 || (unsigned int)_o__wcsnicmp(a2->m128i_i64[0], a1->m128i_i64[0], v4) )
  {
    a3[2] = 0LL;
    if ( a3[3] > 7uLL )
      a3 = (_QWORD *)*a3;
    *(_WORD *)a3 = 0;
    return 0;
  }
  else
  {
    v8 = a1->m128i_u64[1];
    v9 = a2->m128i_u64[1];
    if ( v9 < v8 )
    {
      std::_Xout_of_range("invalid string_view position");
      __debugbreak();
      JUMPOUT(0x1801623F8LL);
    }
    v10 = v9 - v8;
    v11 = -1LL;
    if ( v10 != -1 )
      v11 = v10;
    v12 = a2->m128i_i64[0];
    *((_QWORD *)&v13 + 1) = v11;
    *(_QWORD *)&v13 = v12 + 2 * v8;
    std::wstring::assign<std::wstring_view,0>(a3, &v13);
    return 1;
  }
}
