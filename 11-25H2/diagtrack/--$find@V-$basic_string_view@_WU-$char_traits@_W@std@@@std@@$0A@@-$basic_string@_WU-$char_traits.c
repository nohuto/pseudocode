/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@_K@Z @ 0x180091C24
 * Callers:
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x1800916B8 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 */

__int64 __fastcall std::wstring::find<std::wstring_view,0>(__int64 a1, __m128i *a2)
{
  __m128i v2; // xmm1
  unsigned __int64 v3; // rdx
  char *v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // xmm0_8
  unsigned __int64 v7; // rdx
  char *v8; // rsi
  char *i; // r8
  char *v10; // rdx
  __int64 v11; // rax
  char *v12; // r8
  __int64 v13; // rax
  unsigned __int64 v14; // r10
  _WORD *j; // rdx

  v2 = *a2;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1) )
    v4 = *(char **)v4;
  v6 = _mm_srli_si128(v2, 8).m128i_u64[0];
  if ( v6 > v3 )
    return -1LL;
  v7 = v3 - v6;
  if ( v5 > v7 )
    return -1LL;
  if ( v6 )
  {
    v8 = &v4[2 * v7 + 2];
    for ( i = &v4[2 * v5]; ; i = v12 + 2 )
    {
      v10 = i;
      v11 = v8 - i;
      v12 = 0LL;
      v13 = v11 >> 1;
      if ( v13 )
      {
        while ( *(_WORD *)v10 != *(_WORD *)v2.m128i_i64[0] )
        {
          if ( v13 == 1 )
            goto LABEL_12;
          --v13;
          v10 += 2;
        }
        v12 = v10;
      }
LABEL_12:
      if ( !v12 )
        break;
      v14 = v6;
      for ( j = (_WORD *)v2.m128i_i64[0]; ; ++j )
      {
        if ( !v14 )
          return (v12 - v4) >> 1;
        if ( *(_WORD *)&v12[(_QWORD)j - v2.m128i_i64[0]] != *j )
          break;
        --v14;
      }
    }
    return -1LL;
  }
  return v5;
}
