/*
 * XREFs of ??$insert_or_assign@AEAY04$$CBGH@?$config_map_init@V?$config_map@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@QEAA_NAEAY04$$CBG$$QEAH@Z
 * Callers:
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ
 * Callees:
 *     ??$key_cmp@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@details@fc@@YAHAEBV?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@1@AEBQEBG@Z
 *     ??$key_cmp@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@details@fc@@YAHAEBV?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@1@0@Z
 *     ??4?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_reserve@?$config_vector@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@fc@@IEAAX_K@Z
 *     ?clear@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@AEAAXXZ
 *     ?make_heap_string@?$fc_string_base@PEBGV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@fc@@CAPEBGPEBG@Z
 *     __security_check_cookie
 */

char __fastcall fc::config_map_init<fc::config_map<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::insert_or_assign<unsigned short const (&)[5],int>(
        __int64 a1,
        char *a2,
        int *a3)
{
  char *v3; // rsi
  char *v4; // rbx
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
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  char *heap_string; // r10
  _QWORD *v23; // rsi
  __int64 v24; // r12
  __int64 v25; // r14
  __int64 v26; // rbx
  __int64 v27; // r9
  unsigned __int64 v28; // rdi
  __int64 v29; // r9
  __int64 v30; // r11
  char *v31; // rax
  signed __int64 v32; // r10
  unsigned __int16 v33; // cx
  int v34; // eax
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rdi
  __int64 v38; // r14
  __int64 v39; // rdi
  unsigned __int64 v40; // rbx
  const WCHAR *v41; // rax
  char v42; // cl
  void **v43; // [rsp+28h] [rbp-48h] BYREF
  const WCHAR *v44; // [rsp+30h] [rbp-40h] BYREF
  __int64 v45; // [rsp+38h] [rbp-38h]
  __int128 v46; // [rsp+40h] [rbp-30h]
  __int64 v47; // [rsp+50h] [rbp-20h]
  __int64 v48; // [rsp+58h] [rbp-18h]
  char *v49; // [rsp+60h] [rbp-10h] BYREF

  v3 = a2;
  v4 = (char *)&pszStart;
  if ( !a2 )
  {
    v3 = (char *)&pszStart;
  }
  v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 48LL) << 6;
  if ( v3 )
  {
    v4 = v3;
  }
  v9 = v7 + v8;
  v49 = v4;
  v10 = v8 >> 6;
  while ( v10 > 0 )
  {
    v11 = (unsigned __int64)v10 >> 1;
    if ( (int)fc::details::key_cmp<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>(
                v7 + ((unsigned __int64)v10 >> 1 << 6),
                &v49) >= 0 )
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
  {
    goto LABEL_22;
  }
  v14 = *(char **)(v7 + 16);
  if ( v14 != v4 )
  {
    if ( !v14 || !v4 )
    {
      goto LABEL_22;
    }
    v15 = v4 - v14;
    while ( 1 )
    {
      v16 = *(_WORD *)v14;
      if ( *(_WORD *)v14 != *(_WORD *)&v14[v15] )
      {
        break;
      }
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
    {
      goto LABEL_22;
    }
  }
  if ( v7 < v9 )
  {
    *(_QWORD *)(v7 + 32) = *a3;
    return 0;
  }
  else
  {
LABEL_22:
    v47 = 0LL;
    v45 = 1LL;
    v44 = &pszStart;
    v43 = &fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::`vftable'{for `fc::details::vproperty'};
    v46 = 0LL;
    v48 = 0LL;
    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear((__int64)&v44);
    if ( v3 && *(_WORD *)v3 )
    {
      LOBYTE(v45) = 0;
      heap_string = fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::make_heap_string(
                      v3,
                      v19,
                      v20,
                      v21);
    }
    else
    {
      heap_string = (char *)&pszStart;
      LOBYTE(v45) = 1;
    }
    v23 = *(_QWORD **)a1;
    *(_QWORD *)&v46 = *a3;
    *((_QWORD *)&v46 + 1) = &v43;
    v44 = (const WCHAR *)heap_string;
    v24 = v23[5];
    v25 = v23[6];
    v26 = v24;
    v27 = v25 << 6 >> 6;
    while ( v27 > 0 )
    {
      v28 = (unsigned __int64)v27 >> 1;
      if ( (int)fc::details::key_cmp<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>(
                  (char **)(((unsigned __int64)v27 >> 1 << 6) + v26 + 16),
                  (char **)&v44) >= 0 )
      {
        v27 = v28;
      }
      else
      {
        v26 += v30 + 64;
        v27 = -1LL - v28 + v29;
      }
    }
    if ( v26 == v24 + (v25 << 6) )
    {
      goto LABEL_41;
    }
    v31 = *(char **)(v26 + 16);
    if ( v31 != heap_string )
    {
      if ( !v31 || !heap_string )
      {
        goto LABEL_41;
      }
      v32 = heap_string - v31;
      while ( 1 )
      {
        v33 = *(_WORD *)v31;
        if ( *(_WORD *)v31 != *(_WORD *)&v31[v32] )
        {
          break;
        }
        v31 += 2;
        if ( !v33 )
        {
          v34 = 0;
          goto LABEL_40;
        }
      }
      v34 = v33 < *(_WORD *)&v31[v32] ? -1 : 1;
LABEL_40:
      if ( v34 )
      {
LABEL_41:
        v35 = (v26 - v24) >> 6;
        if ( v25 == v23[7] )
        {
          v36 = 2 * v25;
          if ( !v25 )
          {
            v36 = 8LL;
          }
          fc::config_vector<fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>>::_reserve(
            (__int64)v23,
            v36);
        }
        v37 = v23[6];
        if ( v37 > v35 )
        {
          v38 = v37 << 6;
          v39 = v37 - v35;
          do
          {
            fc::key_value<unsigned short const *,unsigned __int64,semanticSearchQueryMinLength_props::__semanticScriptToMinLength_type_names>::operator=(
              v38 + v23[5],
              v38 + v23[5] - 64);
            v38 -= 64LL;
            --v39;
          }
          while ( v39 );
        }
        ++v23[6];
        v40 = v23[5] + (v35 << 6);
        *(_QWORD *)(v40 + 56) = v48;
        fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear(v40 + 16);
        v41 = v44;
        v42 = v45;
        if ( !v44 )
        {
          v41 = &pszStart;
          v42 = 1;
        }
        *(_BYTE *)(v40 + 24) = v42;
        *(_QWORD *)(v40 + 16) = v41;
        v44 = 0LL;
        *(_QWORD *)(v40 + 32) = v46;
        *(_QWORD *)(v40 + 40) = v40 + 8;
      }
    }
    fc::fc_string_base<unsigned short const *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,0>::clear((__int64)&v44);
    return 1;
  }
}
