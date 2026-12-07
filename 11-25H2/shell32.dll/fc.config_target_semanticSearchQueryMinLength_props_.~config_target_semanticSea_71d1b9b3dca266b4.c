/*
 * XREFs of ??1?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__config_semanticSearchQueryMinLength__
 * Callees:
 *     ?reset@?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@QEAAX$$T@Z
 *     __FC_Unsubscribe
 */

void __fastcall fc::config_target<semanticSearchQueryMinLength_props>::~config_target<semanticSearchQueryMinLength_props>(
        __int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = &fc::config_target<semanticSearchQueryMinLength_props>::`vftable';
  v2 = *(_QWORD *)(a1 + 184);
  if ( v2 )
  {
    _FC_Unsubscribe(v2);
    *(_QWORD *)(a1 + 184) = 0LL;
    *(_QWORD *)(a1 + 192) = 0LL;
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  wistd::unique_ptr<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0],wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>>::reset((char **)(a1 + 120));
}
