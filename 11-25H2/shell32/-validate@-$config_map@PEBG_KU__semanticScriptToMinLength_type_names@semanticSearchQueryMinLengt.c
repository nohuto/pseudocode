/*
 * XREFs of ?validate@?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAAJAEAI@Z @ 0x1802FD6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_sort_and_check_for_duplicates@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAXAEA_N@Z @ 0x1802F9F68 (-_sort_and_check_for_duplicates@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_.c)
 */

__int64 __fastcall fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::validate(
        __int64 a1,
        _DWORD *a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  *a2 = *(_DWORD *)(a1 + 32);
  v3 = 0;
  fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_sort_and_check_for_duplicates(
    a1,
    &v3);
  return v3 != 0 ? 0x800700B7 : 0;
}
