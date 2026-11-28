/*
 * XREFs of ?append_object@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAPEAUvproperty_container@details@2@I@Z @ 0x1802FA1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_append@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAAEAV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@2@_N@Z @ 0x1802F9EE4 (-_append@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSear.c)
 *     ?set_flight_id@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAXI_N@Z @ 0x1802FD4F0 (-set_flight_id@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinL.c)
 */

__int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::append_object(
        __int64 a1,
        unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdi

  v4 = fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_append(
         a1,
         (a2 & 0xF0000000) != 0);
  v5 = *(_DWORD *)(a1 + 36) >> 10;
  v6 = v4;
  LOBYTE(v5) = (*(_DWORD *)(a1 + 36) & 0x400) != 0;
  fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::set_flight_id(
    v4 + 8,
    a2,
    v5);
  return v6;
}
