/*
 * XREFs of ??$_Find_hint@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@QEAU21@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z
 *     ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z
 * Callees:
 *     ??$_Find_lower_bound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ
 *     memcmp_0
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Find_hint<std::string>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  _QWORD *v4; // rax
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // r8
  const void *v14; // rax
  size_t v15; // r8
  const void *v16; // r9
  int v17; // eax
  __int64 v18; // r14
  size_t v19; // rbp
  size_t v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rdx
  size_t v23; // r8
  const void *v24; // rax
  size_t v25; // r8
  const void *v26; // r9
  int v27; // eax
  __int64 v29; // rax
  __int64 v30; // rdx
  size_t v31; // r8
  const void *v32; // rax
  size_t v33; // r8
  const void *v34; // r9
  int v35; // eax
  __int64 *v36; // rbx
  __int64 *v37; // rax
  __int64 v38; // rax
  const void *v39; // rax
  const void *v40; // rdx
  size_t v41; // r8
  int v42; // eax
  __int64 v43; // rcx
  _QWORD *v44; // rbx
  __int64 *v45; // rax
  __int64 *v46; // rcx
  unsigned __int64 v47; // rbp
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  const void *v51; // rax
  size_t v52; // r8
  const void *v53; // r9
  int v54; // eax
  bool v55; // zf
  __int64 *i; // rax
  unsigned __int64 v57; // rbp
  __int64 v58; // rax
  __int64 v59; // rdx
  unsigned __int64 v60; // r8
  const void *v61; // rax
  size_t v62; // r8
  const void *v63; // r9
  int v64; // eax
  __int64 v65; // rbx
  unsigned __int64 v66; // rsi
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // r8
  const void *v70; // rax
  size_t v71; // r8
  const void *v72; // r9
  int v73; // eax
  char v74; // al
  __int128 v75; // [rsp+20h] [rbp-48h] BYREF
  __int64 v76; // [rsp+30h] [rbp-38h]

  v4 = (_QWORD *)*a1;
  if ( *((_BYTE *)a3 + 25) )
  {
    v9 = v4 + 2;
    if ( !*(_BYTE *)(v4[1] + 25LL) )
    {
      v10 = *(_QWORD *)(*v9 + 48LL);
      v11 = std::_String_val<std::_Simple_types<char>>::_Myptr(*v9 + 32LL);
      v13 = *(_QWORD *)(a4 + 16);
      if ( v13 >= v10 )
      {
        v13 = v10;
      }
      v14 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a4, v12, v13, v11);
      v17 = memcmp_0(v16, v14, v15);
      if ( v17 )
      {
        if ( v17 < 0 )
        {
          goto LABEL_9;
        }
LABEL_70:
        std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Find_lower_bound<std::string>(
          (__int64)a1,
          &v75,
          a4);
        v65 = v76;
        if ( !*(_BYTE *)(v76 + 25) )
        {
          v66 = *(_QWORD *)(v76 + 48);
          v67 = std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
          v69 = v66;
          if ( v66 >= *(_QWORD *)(a4 + 16) )
          {
            v69 = *(_QWORD *)(a4 + 16);
          }
          v70 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(v65 + 32, v68, v69, v67);
          v73 = memcmp_0(v72, v70, v71);
          if ( v73 )
          {
            if ( v73 < 0 )
            {
              goto LABEL_75;
            }
          }
          else if ( *(_QWORD *)(a4 + 16) < v66 )
          {
            goto LABEL_75;
          }
          v74 = 1;
          goto LABEL_76;
        }
LABEL_75:
        v74 = 0;
LABEL_76:
        if ( !v74 )
        {
          *(_OWORD *)a2 = v75;
          goto LABEL_17;
        }
        *(_QWORD *)a2 = v65;
        *(_QWORD *)(a2 + 8) = 2LL;
LABEL_42:
        *(_BYTE *)(a2 + 16) = 1;
        goto LABEL_18;
      }
      if ( v10 >= *(_QWORD *)(a4 + 16) )
      {
        goto LABEL_70;
      }
    }
LABEL_9:
    *(_QWORD *)a2 = *v9;
LABEL_10:
    *(_QWORD *)(a2 + 8) = 0LL;
LABEL_17:
    *(_BYTE *)(a2 + 16) = 0;
    goto LABEL_18;
  }
  v18 = (__int64)(a3 + 4);
  v19 = *(_QWORD *)(a4 + 16);
  v20 = a3[6];
  if ( a3 == (__int64 *)*v4 )
  {
    v21 = std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
    v23 = v20;
    if ( v20 >= v19 )
    {
      v23 = v19;
    }
    v24 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(v18, v22, v23, v21);
    v27 = memcmp_0(v26, v24, v25);
    if ( v27 )
    {
      if ( v27 >= 0 )
      {
        goto LABEL_70;
      }
    }
    else if ( v19 >= v20 )
    {
      goto LABEL_70;
    }
    goto LABEL_16;
  }
  v29 = std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
  v31 = v20;
  if ( v20 >= v19 )
  {
    v31 = v19;
  }
  v32 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(v18, v30, v31, v29);
  v35 = memcmp_0(v34, v32, v33);
  if ( v35 )
  {
    if ( v35 < 0 )
    {
LABEL_25:
      v36 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        v36 = (__int64 *)a3[1];
        v37 = a3;
        while ( !*((_BYTE *)v36 + 25) && v37 == (__int64 *)*v36 )
        {
          v37 = v36;
          v36 = (__int64 *)v36[1];
        }
        if ( *((_BYTE *)v37 + 25) )
        {
          v36 = v37;
        }
      }
      else
      {
        for ( i = (__int64 *)v36[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
        {
          v36 = i;
        }
      }
      v57 = v36[6];
      v58 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)(v36 + 4));
      v60 = *(_QWORD *)(a4 + 16);
      if ( v60 >= v57 )
      {
        v60 = v57;
      }
      v61 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a4, v59, v60, v58);
      v64 = memcmp_0(v63, v61, v62);
      if ( v64 )
      {
        if ( v64 >= 0 )
        {
          goto LABEL_70;
        }
      }
      else if ( v57 >= *(_QWORD *)(a4 + 16) )
      {
        goto LABEL_70;
      }
      if ( *(_BYTE *)(v36[2] + 25) )
      {
        *(_QWORD *)a2 = v36;
        goto LABEL_10;
      }
LABEL_16:
      *(_QWORD *)(a2 + 8) = 1LL;
      *(_QWORD *)a2 = a3;
      goto LABEL_17;
    }
  }
  else
  {
    if ( v19 < v20 )
    {
      goto LABEL_25;
    }
    if ( v19 <= v20 )
    {
      v18 = (__int64)(a3 + 4);
    }
  }
  v38 = std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
  v39 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(v18, v38);
  v41 = v20;
  if ( v19 < v20 )
  {
    v41 = v19;
  }
  v42 = memcmp_0(v39, v40, v41);
  if ( v42 )
  {
    if ( v42 < 0 )
    {
      goto LABEL_34;
    }
LABEL_41:
    *(_QWORD *)a2 = a3;
    *(_QWORD *)(a2 + 8) = 0LL;
    goto LABEL_42;
  }
  if ( v20 >= v19 )
  {
    goto LABEL_41;
  }
LABEL_34:
  v43 = a3[2];
  if ( *(_BYTE *)(v43 + 25) )
  {
    v44 = (_QWORD *)a3[1];
    if ( *((_BYTE *)v44 + 25) )
    {
      goto LABEL_51;
    }
    v45 = a3;
    do
    {
      v46 = v44;
      if ( v45 != (__int64 *)v44[2] )
      {
        break;
      }
      v44 = (_QWORD *)v44[1];
      v45 = v46;
    }
    while ( !*((_BYTE *)v44 + 25) );
  }
  else
  {
    v44 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v43);
  }
  if ( !*((_BYTE *)v44 + 25) )
  {
    v47 = v44[6];
    v48 = std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
    v50 = v47;
    if ( v47 >= *(_QWORD *)(a4 + 16) )
    {
      v50 = *(_QWORD *)(a4 + 16);
    }
    v51 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)(v44 + 4), v49, v50, v48);
    v54 = memcmp_0(v53, v51, v52);
    if ( v54 )
    {
      if ( v54 >= 0 )
      {
        goto LABEL_70;
      }
    }
    else if ( *(_QWORD *)(a4 + 16) >= v47 )
    {
      goto LABEL_70;
    }
  }
LABEL_51:
  v55 = *(_BYTE *)(a3[2] + 25) == 0;
  *(_BYTE *)(a2 + 16) = 0;
  if ( v55 )
  {
    *(_QWORD *)a2 = v44;
    *(_QWORD *)(a2 + 8) = 1LL;
  }
  else
  {
    *(_QWORD *)a2 = a3;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
LABEL_18:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}
