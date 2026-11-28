/*
 * XREFs of ?generate_suppressed_impressions@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXXZ @ 0x1802FB980
 * Callers:
 *     <none>
 * Callees:
 *     ?report_explicit_impression_if_cached@config_property_base@fc@@IEAAXXZ @ 0x18026FDD0 (-report_explicit_impression_if_cached@config_property_base@fc@@IEAAXXZ.c)
 *     ?generate_suppressed_impressions@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAXXZ @ 0x1802FB9E0 (-generate_suppressed_impressions@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@seman.c)
 */

unsigned __int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::generate_suppressed_impressions(
        _QWORD *a1)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 result; // rax

  fc::config_property_base::report_explicit_impression_if_cached((fc::config_property_base *)(a1 + 1));
  v2 = a1[5];
  for ( result = v2 + (a1[6] << 6); v2 < result; result = a1[5] + (a1[6] << 6) )
  {
    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::generate_suppressed_impressions(v2);
    v2 += 64LL;
  }
  return result;
}
