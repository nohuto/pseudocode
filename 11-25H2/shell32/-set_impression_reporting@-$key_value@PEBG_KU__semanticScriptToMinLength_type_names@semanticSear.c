/*
 * XREFs of ?set_impression_reporting@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEBAXW4impression_kind@2@@Z @ 0x1802FD5A0
 * Callers:
 *     ?set_impression_reporting@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@O7EBAXW4impression_kind@2@@Z @ 0x1802FD5C0 (-set_impression_reporting@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names_ea_1802FD5C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::set_impression_reporting(
        __int64 a1,
        int a2)
{
  return fc::details::update_flags((volatile signed __int32 *)(a1 + 60), 1, a2 == 121);
}
