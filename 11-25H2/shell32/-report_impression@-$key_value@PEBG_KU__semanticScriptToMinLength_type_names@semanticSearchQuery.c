/*
 * XREFs of ?report_impression@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEBAXXZ @ 0x1802FC350
 * Callers:
 *     ?report_impression@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@O7EBAXXZ @ 0x1802FC380 (-report_impression@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semant_ea_1802FC380.c)
 * Callees:
 *     ?report_store_impression@?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@MEAA_NIPEBDW4impression_kind@2@@Z @ 0x1802FC450 (-report_store_impression@-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearc.c)
 */

__int64 __fastcall fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::report_impression(
        __int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(unsigned int *)(a1 + 56);
  if ( (_DWORD)v1 )
    return fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::report_store_impression(
             a1,
             v1,
             0LL,
             121LL);
  return result;
}
