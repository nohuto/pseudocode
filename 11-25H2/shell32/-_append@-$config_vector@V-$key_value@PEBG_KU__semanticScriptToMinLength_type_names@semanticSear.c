/*
 * XREFs of ?_append@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAAEAV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@2@_N@Z @ 0x1802F9EE4
 * Callers:
 *     ?append_object@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAPEAUvproperty_container@details@2@I@Z @ 0x1802FA1F0 (-append_object@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semant.c)
 *     ?write_value@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAJIN@Z @ 0x1802FD8A0 (-write_value@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semantic.c)
 * Callees:
 *     ?_reserve@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAX_K@Z @ 0x18022CFE8 (-_reserve@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSea.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_append(
        __int64 a1,
        char a2)
{
  __int64 v2; // rax
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 == *(_QWORD *)(a1 + 56) )
  {
    v5 = 2 * v2;
    if ( !v2 )
      v5 = 8LL;
    fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_reserve(
      (__int64 *)a1,
      v5);
  }
  if ( a2 )
  {
    if ( (*(_BYTE *)(a1 + 36) & 1) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 40) + (*(_QWORD *)(a1 + 48) << 6);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, 121LL);
    }
    v6 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = v6 + 1;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 48);
  }
  return *(_QWORD *)(a1 + 40) + (v6 << 6);
}
