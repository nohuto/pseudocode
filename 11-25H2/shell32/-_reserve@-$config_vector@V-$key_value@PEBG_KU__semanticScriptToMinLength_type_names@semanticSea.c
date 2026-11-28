/*
 * XREFs of ?_reserve@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAX_K@Z @ 0x18022CFE8
 * Callers:
 *     ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z @ 0x1801EC294 (--$insert_or_assign@AEAY04$$CBGH@-$config_map_init@V-$config_map@PEBG_KU__semanticScriptToMinLen.c)
 *     ?_append@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAAEAV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@2@_N@Z @ 0x1802F9EE4 (-_append@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSear.c)
 *     ?start_array@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@MEAAJI_K0@Z @ 0x1802FD5E0 (-start_array@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semantic.c)
 * Callees:
 *     ??4?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801ECB80 (--4-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@.c)
 *     ??$make_unique_failfast@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@_K@Z @ 0x1801ECC2C (--$make_unique_failfast@$$BY0A@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semant.c)
 *     ??4?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801F099C (--4-$unique_ptr@$$BY0A@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearch.c)
 *     ?reset@?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x1801F8CC8 (-reset@-$unique_ptr@$$BY0A@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSe.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_reserve(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rbp
  char *v5; // rbx
  char *v6; // r14
  __int64 **v7; // rcx
  unsigned __int64 v8; // rax
  char *v9; // [rsp+20h] [rbp-38h] BYREF

  if ( a1[7] < a2 )
  {
    wil::make_unique_failfast<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>(
      &v9,
      a2);
    v4 = 0LL;
    v5 = v9;
    if ( a1[6] )
    {
      v6 = v9;
      do
      {
        fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
          (__int64)v6,
          (__int64)&v6[a1[5] - (_QWORD)v5]);
        *((_QWORD *)v6 + 6) = a1;
        ++v4;
        v6 += 64;
      }
      while ( v4 < a1[6] );
    }
    if ( v4 < a2 )
    {
      v7 = (__int64 **)&v5[64 * v4 + 48];
      v8 = a2 - v4;
      do
      {
        *v7 = a1;
        v7 += 8;
        --v8;
      }
      while ( v8 );
    }
    wistd::unique_ptr<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0],wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>>::operator=(
      a1 + 5,
      (__int64 *)&v9);
    a1[7] = a2;
    wistd::unique_ptr<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0],wistd::default_delete<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names> [0]>>::reset(&v9);
  }
}
