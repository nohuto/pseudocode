/*
 * XREFs of ?set_flight_id@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAXI_N@Z @ 0x1802FD4F0
 * Callers:
 *     ?append_object@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAPEAUvproperty_container@details@2@I@Z @ 0x1802FA1F0 (-append_object@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semant.c)
 *     ?set_flight_id@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXI_N@Z @ 0x1802FD460 (-set_flight_id@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semant.c)
 * Callees:
 *     <none>
 */

int __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::set_flight_id(
        __int64 a1,
        int a2,
        char a3)
{
  int result; // eax

  *(_DWORD *)(a1 + 48) = a2;
  result = *(_DWORD *)(a1 + 52) | 0x110;
  *(_DWORD *)(a1 + 52) = result;
  if ( (a2 & 0xF0000000) != 0 || a3 )
  {
    result |= 0x200u;
    *(_DWORD *)(a1 + 52) = result;
  }
  return result;
}
