/*
 * XREFs of ?serialize_config_values@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@AEBAXAEAVoutput_archive@fc_tson@@@Z @ 0x1802FD258
 * Callers:
 *     ??$?RAEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAV01@@Z@@Z @ 0x1802D6ED0 (--$-RAEAUserialize_proxy@-4--serialize_config@-$config_vector@V-$key_value@PEBG_KU__semanticScri.c)
 * Callees:
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ @ 0x1801EC574 (-clear@-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$?RAEAUsize_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x1802D6F10 (--$-RAEAUsize_tag@fc_tson@@@output_archive@fc_tson@@QEAAAEAV01@AEAUsize_tag@1@@Z.c)
 *     ?serialize_config@?$serialize_config_helper@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@X@details@fc@@SAXAEAVoutput_archive@fc_tson@@AEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@3@@Z @ 0x1802FCFDC (-serialize_config@-$serialize_config_helper@V-$key_value@PEBG_KU__semanticScriptToMinLength_type.c)
 */

void __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::serialize_config_values(
        __int64 a1,
        fc_tson::output_archive *a2)
{
  unsigned __int64 v2; // rbx
  int v5; // r10d
  bool v6; // zf
  __int64 v7; // rsi
  void **v8; // [rsp+30h] [rbp-50h] BYREF
  void **v9; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v10[6]; // [rsp+40h] [rbp-40h] BYREF

  v2 = 0LL;
  fc_tson::output_archive::operator()<fc_tson::size_tag &>((__int64)a2);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 48) == 0LL;
    if ( !*(_QWORD *)(a1 + 48) )
    {
      v10[2] = 0LL;
      v8 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty_container'};
      v10[4] = 0LL;
      v9 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty'};
      v10[1] = 1LL;
      v10[0] = &pszStart;
      v10[5] = 0LL;
      v10[3] = &v9;
      fc::details::serialize_config_helper<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>,void>::serialize_config(
        a2,
        (__int64)&v8);
      fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear((__int64)v10);
      return;
    }
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 48) == 0LL;
  }
  if ( !v6 )
  {
    v7 = 0LL;
    do
    {
      fc::details::serialize_config_helper<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>,void>::serialize_config(
        a2,
        v7 + *(_QWORD *)(a1 + 40));
      ++v2;
      v7 += 64LL;
    }
    while ( v2 < *(_QWORD *)(a1 + 48) );
  }
}
