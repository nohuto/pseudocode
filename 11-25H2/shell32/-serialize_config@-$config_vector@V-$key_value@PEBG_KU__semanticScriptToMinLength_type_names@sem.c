/*
 * XREFs of ?serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z @ 0x1802FCDA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?description@config_property_base@fc@@IEBAPEBDXZ @ 0x18026EA18 (-description@config_property_base@fc@@IEBAPEBDXZ.c)
 *     ?type@config_property_base@fc@@IEBAPEBDXZ @ 0x180270910 (-type@config_property_base@fc@@IEBAPEBDXZ.c)
 *     ??$?RAEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAVoutput_archive@fc_tson@@@Z@@output_archive@fc_tson@@QEAAAEAV01@AEAUserialize_proxy@?4??serialize_config@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAXAEAV01@@Z@@Z @ 0x1802D6ED0 (--$-RAEAUserialize_proxy@-4--serialize_config@-$config_vector@V-$key_value@PEBG_KU__semanticScri.c)
 */

fc_tson::output_archive *__fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::serialize_config(
        __int64 a1,
        __int64 a2)
{
  fc_tson::output_archive *result; // rax
  __int64 v4; // r8
  bool v5; // di
  fc::config_property_base *v6; // rcx
  const char *v7; // rax
  int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // rdx
  const char *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-18h] BYREF

  result = (fc_tson::output_archive *)*(unsigned int *)(a2 + 200);
  v4 = a2;
  if ( ((unsigned __int16)result & 0x200) == 0 || (*(_DWORD *)(a1 + 36) & 0x200) != 0 )
  {
    v19 = a1;
    if ( ((unsigned __int16)result & 0x100) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 48) == 0LL;
      fc::config_property_base::type((fc::config_property_base *)(a1 + 8));
      v7 = fc::config_property_base::description(v6);
      v11 = *(_QWORD *)(v10 + 16);
      v12 = -1LL;
      v13 = -1LL;
      v14 = v7;
      do
        ++v13;
      while ( *(_BYTE *)(v11 + v13) != (_BYTE)v8 );
      if ( v7 )
      {
        v15 = -1LL;
        do
          ++v15;
        while ( v14[v15] != (_BYTE)v8 );
      }
      else
      {
        LOWORD(v15) = v8;
      }
      if ( v9 )
      {
        do
          ++v12;
        while ( *(_BYTE *)(v9 + v12) != (_BYTE)v8 );
      }
      else
      {
        LOBYTE(v12) = v8;
      }
      *(_QWORD *)v4 = v11;
      *(_BYTE *)(v4 + 8) = v13;
      *(_DWORD *)(v4 + 204) = v8;
      *(_QWORD *)(v4 + 16) = v14;
      *(_WORD *)(v4 + 24) = v15;
      *(_QWORD *)(v4 + 32) = v9;
      *(_BYTE *)(v4 + 28) = v12;
      *(_BYTE *)(v4 + 40) = v5;
    }
    else
    {
      v16 = *(_QWORD *)(a1 + 16);
      v17 = -1LL;
      do
        ++v17;
      while ( *(_BYTE *)(v16 + v17) );
      v18 = *(_DWORD *)(a1 + 32);
      *(_QWORD *)v4 = v16;
      *(_BYTE *)(v4 + 8) = v17;
      *(_DWORD *)(v4 + 204) = v18;
    }
    return ____RAEAUserialize_proxy__4__serialize_config___config_vector_V__key_value_PEBG_KU__semanticScriptToMinLength_type_names_semanticSearchQueryMinLength_props___fc___fc__MEAAXAEAVoutput_archive_fc_tson___Z__output_archive_fc_tson__QEAAAEAV01_AEAUserialize_proxy__4__serialize_config___config_vector_V__key_value_PEBG_KU__semanticScriptToMinLength_type_names_semanticSearchQueryMinLength_props___fc___fc__MEAAXAEAV01__Z__Z(
             (fc_tson::output_archive *)v4,
             &v19);
  }
  return result;
}
