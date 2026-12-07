/*
 * XREFs of ?set_flight_id@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXI_N@Z
 * Callers:
 *     ?start_array@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAJI_K0@Z
 * Callees:
 *     ?set_flight_id@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAXI_N@Z
 *     ?set_flight_id@config_property_base@fc@@IEAAXI_N@Z
 */

unsigned __int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::set_flight_id(
        __int64 a1,
        int a2,
        char a3)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 result; // rax

  fc::config_property_base::set_flight_id((fc::config_property_base *)(a1 + 8), a2, a3);
  v6 = *(_QWORD *)(a1 + 40);
  for ( result = v6 + (*(_QWORD *)(a1 + 48) << 6); v6 < result; result = *(_QWORD *)(a1 + 40)
                                                                       + (*(_QWORD *)(a1 + 48) << 6) )
  {
    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::set_flight_id(
      v6 + 8,
      a2,
      a3);
    v6 += 64LL;
  }
  if ( (a2 & 0xF0000000) != 0 || a3 )
  {
    *(_DWORD *)(a1 + 36) |= 0x200u;
  }
  return result;
}
