/*
 * XREFs of ?write_value@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAJIN@Z @ 0x1802F5B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_append@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAAEAV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@2@_N@Z @ 0x1802F278C (-_append@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSear.c)
 */

__int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::write_value(
        __int64 a1,
        int a2)
{
  fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_append(
    a1,
    (a2 & 0xF0000000) != 0);
  return 2147944029LL;
}
