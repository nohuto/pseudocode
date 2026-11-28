/*
 * XREFs of ??$?9_WU?$char_traits@_W@utl@@AEAY04$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY04$$CB_W@Z @ 0x18016EB1C
 * Callers:
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012BA38 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 * Callees:
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x18005ADD0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 */

char __fastcall utl::operator!=<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[5],0>(__m128i *a1)
{
  char v1; // cl
  int v3; // eax

  if ( _mm_srli_si128(*a1, 8).m128i_u64[0] != 4 )
    return 1;
  v3 = utl::_Char16TraitsBase<wchar_t>::compare(a1->m128i_i64[0], L"Name", 4LL);
  v1 = 0;
  if ( v3 )
    return 1;
  return v1;
}
