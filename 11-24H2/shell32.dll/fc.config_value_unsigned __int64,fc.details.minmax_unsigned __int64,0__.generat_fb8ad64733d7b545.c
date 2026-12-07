/*
 * XREFs of ?generate_suppressed_impressions@?$config_value@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?report_explicit_impression_if_cached@config_property_base@fc@@IEAAXXZ
 */

void __fastcall fc::config_value<unsigned __int64,fc::details::minmax<unsigned __int64,0>>::generate_suppressed_impressions(
        __int64 a1)
{
  fc::config_property_base::report_explicit_impression_if_cached((fc::config_property_base *)(a1 + 8));
}
