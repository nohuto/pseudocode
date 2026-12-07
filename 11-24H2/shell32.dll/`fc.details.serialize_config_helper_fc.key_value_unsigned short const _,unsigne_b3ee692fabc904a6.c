/*
 * XREFs of ?serialize@proxy@?1??serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@5@@Z@QEAAX0@Z
 * Callers:
 *     ?serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@3@@Z
 * Callees:
 *     ?serialize_config@?$serialize_config_helper@_KX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDAEB_KI11PEB_K3@Z
 *     ?serialize_config@?$serialize_config_helper@PEBGX@details@fc@@SAXAEAVoutput_archive@fc_tson@@PEBDPEBGI11PEBQEBG3@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall `fc::details::serialize_config_helper<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>,void>::serialize_config'::`2'::proxy::serialize(
        __int64 *a1,
        __int64 a2)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rcx

  v4 = *(_DWORD *)(*a1 + 56);
  fc::details::serialize_config_helper<unsigned short const *,void>::serialize_config(
    a2,
    (__int64)"key",
    *(const wchar_t **)(*a1 + 16),
    v4,
    0LL);
  v5 = *a1;
  v6 = *(_QWORD *)(v5 + 40);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v6 + 56LL))(v6, 0LL, 0LL, 120LL);
  }
  return fc::details::serialize_config_helper<unsigned __int64,void>::serialize_config(
           a2,
           (__int64)"value",
           (__int64 *)(v5 + 32),
           v4,
           0LL,
           "size_t",
           0LL,
           0LL);
}
