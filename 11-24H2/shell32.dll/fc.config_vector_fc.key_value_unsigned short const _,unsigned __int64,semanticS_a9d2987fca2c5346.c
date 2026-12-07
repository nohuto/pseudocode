/*
 * XREFs of ?append_object@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAPEAUvproperty_container@details@2@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_append@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAAEAV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@2@_N@Z
 *     ?set_flight_id@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAXI_N@Z
 */

__int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::append_object(
        __int64 a1,
        int a2)
{
  __int64 v4; // rdi

  v4 = fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_append(
         a1,
         (a2 & 0xF0000000) != 0);
  fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::set_flight_id(
    v4 + 8,
    a2,
    (*(_DWORD *)(a1 + 36) & 0x400) != 0);
  return v4;
}
