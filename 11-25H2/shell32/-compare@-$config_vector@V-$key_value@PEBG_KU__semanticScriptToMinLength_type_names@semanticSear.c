/*
 * XREFs of ?compare@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEBAHPEAX@Z @ 0x1802FA3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$key_cmp@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@details@fc@@YAHAEBV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@0@Z @ 0x1801ED440 (--$key_cmp@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcess.c)
 *     ?begin@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@2@XZ @ 0x1802FA248 (-begin@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearch.c)
 *     ?end@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@2@XZ @ 0x1802FA738 (-end@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQu.c)
 */

__int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::compare(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r9
  __int64 result; // rax

  v4 = fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::begin(a1);
  v5 = fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::end(a1);
  v6 = fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::begin(a2);
  v7 = fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::end(a2);
  while ( v4 < v5 )
  {
    if ( v6 >= v7 )
      return 1LL;
    result = fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
               (char **)(v4 + 16),
               (char **)(v6 + 16));
    if ( (_DWORD)result )
      return result;
    v6 += 64LL;
    v4 += 64LL;
  }
  return (unsigned int)-(v6 < v7);
}
