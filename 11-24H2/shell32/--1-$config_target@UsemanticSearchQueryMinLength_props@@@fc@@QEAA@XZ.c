/*
 * XREFs of ??1?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@QEAA@XZ @ 0x1802018B4
 * Callers:
 *     _dynamic_atexit_destructor_for__config_semanticSearchQueryMinLength__ @ 0x1805F6050 (_dynamic_atexit_destructor_for__config_semanticSearchQueryMinLength__.c)
 * Callees:
 *     __FC_Unsubscribe @ 0x18027526C (__FC_Unsubscribe.c)
 */

void __fastcall fc::config_target<semanticSearchQueryMinLength_props>::~config_target<semanticSearchQueryMinLength_props>(
        __int64 a1)
{
  *(_QWORD *)a1 = &fc::config_target<semanticSearchQueryMinLength_props>::`vftable';
  if ( *(_QWORD *)(a1 + 184) )
  {
    _FC_Unsubscribe();
    *(_QWORD *)(a1 + 184) = 0LL;
    *(_QWORD *)(a1 + 192) = 0LL;
    *(_QWORD *)(a1 + 200) = 0LL;
  }
  wistd::unique_ptr<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0],wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>>::reset((char **)(a1 + 120));
}
