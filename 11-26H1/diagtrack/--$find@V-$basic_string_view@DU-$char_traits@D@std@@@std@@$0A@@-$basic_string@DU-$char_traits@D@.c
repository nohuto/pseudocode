/*
 * XREFs of ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV?$basic_string_view@DU?$char_traits@D@std@@@1@_K@Z @ 0x1802FDA14
 * Callers:
 *     ??$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@1_N@Z @ 0x1802FD95C (--$ReplaceAllImpl@D@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@DU-$char_traits@D@.c)
 * Callees:
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x18010527C (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 */

__int64 __fastcall std::string::find<std::string_view,0>(_QWORD *a1, __m128i *a2, unsigned __int64 a3)
{
  __m128i v3; // xmm1
  unsigned __int64 v4; // rdx

  v3 = *a2;
  v4 = a1[2];
  if ( a1[3] > 0xFuLL )
    a1 = (_QWORD *)*a1;
  return std::_Traits_find<std::char_traits<char>>(
           (__int64)a1,
           v4,
           a3,
           v3.m128i_i64[0],
           _mm_srli_si128(v3, 8).m128i_u64[0]);
}
