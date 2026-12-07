/*
 * XREFs of ?report_store_impression@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAA_NIPEBDW4impression_kind@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?report_explicit_impression@config_property_base@fc@@IEAA_NW4impression_kind@2@@Z
 */

char __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::report_store_impression(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  if ( *(_DWORD *)(a1 + 32) )
  {
    return fc::config_property_base::report_explicit_impression(a1 + 8, a4);
  }
  else
  {
    return 1;
  }
}
