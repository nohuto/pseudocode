/*
 * XREFs of ??$_find@AEBQEBG@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEBAPEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z @ 0x1801EE014
 * Callers:
 *     ?GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z @ 0x1802E1974 (-GetSemanticMinLength@CDefView@@QEAA_KPEBG@Z.c)
 * Callees:
 *     ??$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@details@fc@@YAHAEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z @ 0x1801EE368 (--$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@de.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_find<unsigned short const * const &>(
        __int64 a1,
        const WCHAR **a2)
{
  const WCHAR *v2; // r11
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // rsi
  __int64 v6; // r9
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r9
  char *v10; // rax
  signed __int64 v11; // r11
  unsigned __int16 v12; // cx
  int v13; // eax
  const WCHAR *v15; // [rsp+20h] [rbp-18h] BYREF

  v2 = &pszStart;
  if ( *a2 )
    v2 = *a2;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48) << 6;
  v15 = v2;
  v5 = v3 + v4;
  v6 = v4 >> 6;
  while ( v6 > 0 )
  {
    v7 = (unsigned __int64)v6 >> 1;
    v8 = v3 + ((unsigned __int64)v6 >> 1 << 6);
    if ( (int)fc::details::key_cmp<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>(
                v8,
                &v15) >= 0 )
    {
      v6 = v7;
    }
    else
    {
      v3 = v8 + 64;
      v6 = -1LL - v7 + v9;
    }
  }
  if ( v3 == v5 )
    return v5;
  v10 = *(char **)(v3 + 16);
  if ( v10 != (char *)v2 )
  {
    if ( !v10 || !v2 )
      return v5;
    v11 = (char *)v2 - v10;
    while ( 1 )
    {
      v12 = *(_WORD *)v10;
      if ( *(_WORD *)v10 != *(_WORD *)&v10[v11] )
        break;
      v10 += 2;
      if ( !v12 )
      {
        v13 = 0;
        goto LABEL_17;
      }
    }
    v13 = v12 < *(_WORD *)&v10[v11] ? -1 : 1;
LABEL_17:
    if ( v13 )
      return v5;
  }
  return v3;
}
