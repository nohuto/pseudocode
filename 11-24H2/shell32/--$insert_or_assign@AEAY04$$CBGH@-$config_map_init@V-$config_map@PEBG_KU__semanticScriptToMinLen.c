/*
 * XREFs of ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z @ 0x1801ED204
 * Callers:
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ @ 0x1801ECDE4 (--0semanticSearchQueryMinLength_props@@QEAA@XZ.c)
 * Callees:
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ @ 0x1801ED4E4 (-clear@-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$.c)
 *     ??4?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801EDAF0 (--4-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@.c)
 *     ?make_heap_string@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@CAPEBGPEBG@Z @ 0x1801EDC44 (-make_heap_string@-$fc_string_base@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAG.c)
 *     ??$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@details@fc@@YAHAEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z @ 0x1801EE368 (--$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@de.c)
 *     ??$key_cmp@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@details@fc@@YAHAEBV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@0@Z @ 0x1801EE3B0 (--$key_cmp@PEBGV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcess.c)
 *     ?_reserve@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAX_K@Z @ 0x180230498 (-_reserve@-$config_vector@V-$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSea.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
        __int64 a1,
        WCHAR *a2,
        int *a3)
{
  WCHAR *v3; // rsi
  const WCHAR *v4; // rbx
  unsigned __int64 v7; // r10
  __int64 v8; // r9
  unsigned __int64 v9; // r14
  __int64 v10; // r9
  unsigned __int64 v11; // rdi
  __int64 v12; // r9
  __int64 v13; // r11
  char *v14; // rax
  signed __int64 v15; // rbx
  unsigned __int16 v16; // cx
  int v17; // eax
  const WCHAR *heap_string; // r10
  _QWORD *v20; // rsi
  __int64 v21; // r12
  __int64 v22; // r14
  __int64 v23; // rbx
  __int64 v24; // r9
  unsigned __int64 v25; // rdi
  __int64 v26; // r9
  __int64 v27; // r11
  char *v28; // rax
  signed __int64 v29; // r10
  unsigned __int16 v30; // cx
  int v31; // eax
  unsigned __int64 v32; // rbx
  __int64 v33; // rdx
  unsigned __int64 v34; // rdi
  __int64 v35; // r14
  __int64 v36; // rdi
  unsigned __int64 v37; // rbx
  const WCHAR *v38; // rax
  char v39; // cl
  void **v40; // [rsp+28h] [rbp-48h] BYREF
  const WCHAR *v41; // [rsp+30h] [rbp-40h] BYREF
  __int64 v42; // [rsp+38h] [rbp-38h]
  __int128 v43; // [rsp+40h] [rbp-30h]
  __int64 v44; // [rsp+50h] [rbp-20h]
  __int64 v45; // [rsp+58h] [rbp-18h]
  const WCHAR *v46; // [rsp+60h] [rbp-10h] BYREF

  v3 = a2;
  v4 = &pszStart;
  if ( !a2 )
    v3 = (WCHAR *)&pszStart;
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 48LL) << 6;
  if ( v3 )
    v4 = v3;
  v9 = v7 + v8;
  v46 = v4;
  v10 = v8 >> 6;
  while ( v10 > 0 )
  {
    v11 = (unsigned __int64)v10 >> 1;
    if ( (int)fc::details::key_cmp<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>(
                v7 + ((unsigned __int64)v10 >> 1 << 6),
                &v46) >= 0 )
    {
      v10 = v11;
    }
    else
    {
      v7 = v13 + 64;
      v10 = -1LL - v11 + v12;
    }
  }
  if ( v7 == v9 )
    goto LABEL_22;
  v14 = *(char **)(v7 + 16);
  if ( v14 != (char *)v4 )
  {
    if ( !v14 || !v4 )
      goto LABEL_22;
    v15 = (char *)v4 - v14;
    while ( 1 )
    {
      v16 = *(_WORD *)v14;
      if ( *(_WORD *)v14 != *(_WORD *)&v14[v15] )
        break;
      v14 += 2;
      if ( !v16 )
      {
        v17 = 0;
        goto LABEL_19;
      }
    }
    v17 = v16 < *(_WORD *)&v14[v15] ? -1 : 1;
LABEL_19:
    if ( v17 )
      goto LABEL_22;
  }
  if ( v7 < v9 )
  {
    *(_QWORD *)(v7 + 32) = *a3;
    return 0;
  }
  else
  {
LABEL_22:
    v44 = 0LL;
    v42 = 1LL;
    v41 = &pszStart;
    v40 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty'};
    v43 = 0LL;
    v45 = 0LL;
    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear(&v41);
    if ( v3 && *v3 )
    {
      LOBYTE(v42) = 0;
      heap_string = (const WCHAR *)fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::make_heap_string(v3);
    }
    else
    {
      heap_string = &pszStart;
      LOBYTE(v42) = 1;
    }
    v20 = *(_QWORD **)a1;
    *(_QWORD *)&v43 = *a3;
    *((_QWORD *)&v43 + 1) = &v40;
    v41 = heap_string;
    v21 = v20[5];
    v22 = v20[6];
    v23 = v21;
    v24 = v22 << 6 >> 6;
    while ( v24 > 0 )
    {
      v25 = (unsigned __int64)v24 >> 1;
      if ( (int)fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
                  ((unsigned __int64)v24 >> 1 << 6) + v23 + 16,
                  &v41) >= 0 )
      {
        v24 = v25;
      }
      else
      {
        v23 += v27 + 64;
        v24 = -1LL - v25 + v26;
      }
    }
    if ( v23 == v21 + (v22 << 6) )
      goto LABEL_41;
    v28 = *(char **)(v23 + 16);
    if ( v28 != (char *)heap_string )
    {
      if ( !v28 || !heap_string )
        goto LABEL_41;
      v29 = (char *)heap_string - v28;
      while ( 1 )
      {
        v30 = *(_WORD *)v28;
        if ( *(_WORD *)v28 != *(_WORD *)&v28[v29] )
          break;
        v28 += 2;
        if ( !v30 )
        {
          v31 = 0;
          goto LABEL_40;
        }
      }
      v31 = v30 < *(_WORD *)&v28[v29] ? -1 : 1;
LABEL_40:
      if ( v31 )
      {
LABEL_41:
        v32 = (v23 - v21) >> 6;
        if ( v22 == v20[7] )
        {
          v33 = 2 * v22;
          if ( !v22 )
            v33 = 8LL;
          fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_reserve(
            v20,
            v33);
        }
        v34 = v20[6];
        if ( v34 > v32 )
        {
          v35 = v34 << 6;
          v36 = v34 - v32;
          do
          {
            fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
              v35 + v20[5],
              v35 + v20[5] - 64);
            v35 -= 64LL;
            --v36;
          }
          while ( v36 );
        }
        ++v20[6];
        v37 = v20[5] + (v32 << 6);
        *(_QWORD *)(v37 + 56) = v45;
        fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear(v37 + 16);
        v38 = v41;
        v39 = v42;
        if ( !v41 )
        {
          v38 = &pszStart;
          v39 = 1;
        }
        *(_BYTE *)(v37 + 24) = v39;
        *(_QWORD *)(v37 + 16) = v38;
        v41 = 0LL;
        *(_QWORD *)(v37 + 32) = v43;
        *(_QWORD *)(v37 + 40) = v37 + 8;
      }
    }
    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear(&v41);
    return 1;
  }
}
