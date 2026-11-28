/*
 * XREFs of ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1802CB5B8
 * Callers:
 *     ??R_lambda_1_@?1??ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV234@@Z@QEBA@0@Z @ 0x180094CB0 (--R_lambda_1_@-1--ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$b.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180094F10 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800F8D54 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 * Callees:
 *     ??$construct@UPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015B3E4 (--$construct@UPropertyKey@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015F77C (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropert.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring_view &>(
        __int64 *a1,
        __m128i *a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rcx

  v4 = (_QWORD *)a1[1];
  if ( v4 == (_QWORD *)a1[2] )
    return std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
             a1,
             (__int64)v4,
             a2);
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,std::wstring_view &>(
    (__int64)a1,
    v4,
    a2);
  v5 = a1[1];
  a1[1] = v5 + 40;
  return (_QWORD *)v5;
}
