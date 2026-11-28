/*
 * XREFs of ?set_flight_id@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXI_N@Z @ 0x1802F56C0
 * Callers:
 *     ?start_array@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAJI_K0@Z @ 0x1802F5840 (-start_array@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semantic.c)
 * Callees:
 *     ?set_flight_id@config_property_base@fc@@IEAAXI_N@Z @ 0x180274290 (-set_flight_id@config_property_base@fc@@IEAAXI_N@Z.c)
 *     ?set_flight_id@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAXI_N@Z @ 0x1802F5750 (-set_flight_id@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinL.c)
 */

unsigned __int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::set_flight_id(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  __int64 v6; // r8
  unsigned __int64 v7; // rdi
  unsigned __int64 result; // rax

  fc::config_property_base::set_flight_id((fc::config_property_base *)(a1 + 8), a2, a3);
  v7 = *(_QWORD *)(a1 + 40);
  for ( result = v7 + (*(_QWORD *)(a1 + 48) << 6); v7 < result; result = *(_QWORD *)(a1 + 40)
                                                                       + (*(_QWORD *)(a1 + 48) << 6) )
  {
    LOBYTE(v6) = a3;
    fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::set_flight_id(
      v7 + 8,
      a2,
      v6);
    v7 += 64LL;
  }
  if ( (a2 & 0xF0000000) != 0 || a3 )
    *(_DWORD *)(a1 + 36) |= 0x200u;
  return result;
}
