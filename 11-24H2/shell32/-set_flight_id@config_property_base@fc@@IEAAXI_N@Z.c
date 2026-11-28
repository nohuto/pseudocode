/*
 * XREFs of ?set_flight_id@config_property_base@fc@@IEAAXI_N@Z @ 0x180274290
 * Callers:
 *     ?set_flight_id@?$config_property@_KU?$minmax@_K$0A@@details@fc@@@fc@@MEAAXI_N@Z @ 0x1802F5690 (-set_flight_id@-$config_property@_KU-$minmax@_K$0A@@details@fc@@@fc@@MEAAXI_N@Z.c)
 *     ?set_flight_id@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXI_N@Z @ 0x1802F56C0 (-set_flight_id@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semant.c)
 * Callees:
 *     <none>
 */

void __fastcall fc::config_property_base::set_flight_id(fc::config_property_base *this, int a2, char a3)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 7) | 0x110;
  *((_DWORD *)this + 7) = v3;
  if ( a3 )
    *((_DWORD *)this + 7) = v3 | 0x400;
  *((_DWORD *)this + 6) = a2;
}
