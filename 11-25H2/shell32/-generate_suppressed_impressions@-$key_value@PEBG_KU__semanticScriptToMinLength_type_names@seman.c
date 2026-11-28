/*
 * XREFs of ?generate_suppressed_impressions@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAXXZ @ 0x1802FB9E0
 * Callers:
 *     ?generate_suppressed_impressions@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXXZ @ 0x1802FB980 (-generate_suppressed_impressions@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength.c)
 *     ?generate_suppressed_impressions@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@O7EAAXXZ @ 0x1802FBA10 (-generate_suppressed_impressions@-$key_value@PEBG_KU__semanticScriptToMinLength_typ_ea_1802FBA10.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::generate_suppressed_impressions(
        _DWORD *a1)
{
  char result; // al

  result = a1[15] & 0x60;
  if ( result == 64 )
    return (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 8LL))(a1);
  return result;
}
