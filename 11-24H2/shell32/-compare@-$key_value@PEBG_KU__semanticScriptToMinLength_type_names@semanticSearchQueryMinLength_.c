/*
 * XREFs of ?compare@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEBAHPEAX@Z @ 0x1802F2C80
 * Callers:
 *     ?compare@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@O7EBAHPEAX@Z @ 0x1802F2CA0 (-compare@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQu_ea_1802F2CA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::compare(
        __int64 a1,
        __int64 a2)
{
  return fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
           (char **)(a1 + 16),
           (char **)(a2 + 16));
}
