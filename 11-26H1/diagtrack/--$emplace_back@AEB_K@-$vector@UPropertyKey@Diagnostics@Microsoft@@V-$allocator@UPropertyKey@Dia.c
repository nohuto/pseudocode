/*
 * XREFs of ??$emplace_back@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEB_K@Z @ 0x1802CB6DC
 * Callers:
 *     ??R_lambda_1_@?1??ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV234@@Z@QEBA@0@Z @ 0x180094CB0 (--R_lambda_1_@-1--ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$b.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180094F10 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEB_K@Z @ 0x1802CB1E8 (--$_Emplace_reallocate@AEB_K@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UProperty.c)
 *     ??0PropertyKey@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1802CB7F4 (--0PropertyKey@Diagnostics@Microsoft@@QEAA@_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 const &>(__int64 *a1)
{
  __int64 v2; // rcx

  if ( a1[1] == a1[2] )
    return std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<unsigned __int64 const &>(a1, a1[1]);
  Microsoft::Diagnostics::PropertyKey::PropertyKey((Microsoft::Diagnostics::PropertyKey *)a1[1], 0xFFFFFFFFFFFFFFFEuLL);
  v2 = a1[1];
  a1[1] = v2 + 40;
  return (char *)v2;
}
