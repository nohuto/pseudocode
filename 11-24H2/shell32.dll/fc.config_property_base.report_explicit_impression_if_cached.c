/*
 * XREFs of ?report_explicit_impression_if_cached@config_property_base@fc@@IEAAXXZ
 * Callers:
 *     ?generate_suppressed_impressions@?$config_value@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXXZ
 *     ?generate_suppressed_impressions@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXXZ
 * Callees:
 *     ?report_explicit_impression@config_property_base@fc@@IEAA_NW4impression_kind@2@@Z
 */

void __fastcall fc::config_property_base::report_explicit_impression_if_cached(fc::config_property_base *this)
{
  if ( *((_DWORD *)this + 6) )
  {
    if ( (*((_DWORD *)this + 7) & 0x40) != 0 )
    {
      fc::config_property_base::report_explicit_impression((__int64)this, 0x79u);
    }
  }
}
