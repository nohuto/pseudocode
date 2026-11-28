/*
 * XREFs of ??$_Find_hint@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180254910
 * Callers:
 *     ??$_Emplace_hint@AEBU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x180254870 (--$_Emplace_hint@AEBU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V1.c)
 *     ??$_Emplace_hint@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@QEAU21@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z @ 0x18026A0C8 (--$_Emplace_hint@AEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@@s.c)
 * Callees:
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x180060C8C (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x180060D50 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ??$_Find_lower_bound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180254C74 (--$_Find_lower_bound@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V-$_.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Find_hint<std::string>(
        _QWORD **a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4)
{
  _QWORD *v4; // rax
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rsi
  const void *v11; // rax
  size_t v12; // r8
  const void *v13; // r9
  int v14; // eax
  __int64 v15; // r14
  size_t v16; // rbp
  size_t v17; // rbx
  const void *v18; // rax
  size_t v19; // r8
  const void *v20; // r9
  int v21; // eax
  const void *v23; // rax
  size_t v24; // r8
  const void *v25; // r9
  int v26; // eax
  __int64 *v27; // rbx
  __int64 *v28; // rax
  const void *v29; // rax
  const void *v30; // rdx
  size_t v31; // r8
  int v32; // eax
  __int64 v33; // rcx
  _QWORD *v34; // rbx
  __int64 *v35; // rax
  __int64 *v36; // rcx
  unsigned __int64 v37; // rbp
  const void *v38; // rax
  size_t v39; // r8
  const void *v40; // r9
  int v41; // eax
  bool v42; // zf
  __int64 *i; // rax
  unsigned __int64 v44; // rbp
  const void *v45; // rax
  size_t v46; // r8
  const void *v47; // r9
  int v48; // eax
  __int64 v49; // rbx
  unsigned __int64 v50; // rsi
  const void *v51; // rax
  size_t v52; // r8
  const void *v53; // r9
  int v54; // eax
  char v55; // al
  __int128 v56; // [rsp+20h] [rbp-48h] BYREF
  __int64 v57; // [rsp+30h] [rbp-38h]

  v4 = *a1;
  if ( *((_BYTE *)a3 + 25) )
  {
    v9 = v4 + 2;
    if ( !*(_BYTE *)(v4[1] + 25LL) )
    {
      v10 = *(_QWORD *)(*v9 + 48LL);
      std::_String_val<std::_Simple_types<char>>::_Myptr(*v9 + 32LL);
      v11 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
      v14 = memcmp_0(v13, v11, v12);
      if ( v14 )
      {
        if ( v14 < 0 )
          goto LABEL_7;
LABEL_60:
        std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Find_lower_bound<std::string>(
          a1,
          &v56,
          a4);
        v49 = v57;
        if ( !*(_BYTE *)(v57 + 25) )
        {
          v50 = *(_QWORD *)(v57 + 48);
          std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
          v51 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(v49 + 32);
          v54 = memcmp_0(v53, v51, v52);
          if ( v54 )
          {
            if ( v54 < 0 )
              goto LABEL_63;
          }
          else if ( *(_QWORD *)(a4 + 16) < v50 )
          {
            goto LABEL_63;
          }
          v55 = 1;
          goto LABEL_64;
        }
LABEL_63:
        v55 = 0;
LABEL_64:
        if ( !v55 )
        {
          *(_OWORD *)a2 = v56;
          goto LABEL_13;
        }
        *(_QWORD *)a2 = v49;
        *(_QWORD *)(a2 + 8) = 2LL;
LABEL_36:
        *(_BYTE *)(a2 + 16) = 1;
        goto LABEL_14;
      }
      if ( v10 >= *(_QWORD *)(a4 + 16) )
        goto LABEL_60;
    }
LABEL_7:
    *(_QWORD *)a2 = *v9;
LABEL_8:
    *(_QWORD *)(a2 + 8) = 0LL;
LABEL_13:
    *(_BYTE *)(a2 + 16) = 0;
    goto LABEL_14;
  }
  v15 = (__int64)(a3 + 4);
  v16 = *(_QWORD *)(a4 + 16);
  v17 = a3[6];
  if ( a3 == (__int64 *)*v4 )
  {
    std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
    v18 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(v15);
    v21 = memcmp_0(v20, v18, v19);
    if ( v21 )
    {
      if ( v21 >= 0 )
        goto LABEL_60;
    }
    else if ( v16 >= v17 )
    {
      goto LABEL_60;
    }
    goto LABEL_12;
  }
  std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
  v23 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(v15);
  v26 = memcmp_0(v25, v23, v24);
  if ( v26 )
  {
    if ( v26 < 0 )
    {
LABEL_19:
      v27 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) )
      {
        v27 = (__int64 *)a3[1];
        v28 = a3;
        while ( !*((_BYTE *)v27 + 25) && v28 == (__int64 *)*v27 )
        {
          v28 = v27;
          v27 = (__int64 *)v27[1];
        }
        if ( *((_BYTE *)v28 + 25) )
          v27 = v28;
      }
      else
      {
        for ( i = (__int64 *)v27[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
          v27 = i;
      }
      v44 = v27[6];
      std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)(v27 + 4));
      v45 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
      v48 = memcmp_0(v47, v45, v46);
      if ( v48 )
      {
        if ( v48 >= 0 )
          goto LABEL_60;
      }
      else if ( v44 >= *(_QWORD *)(a4 + 16) )
      {
        goto LABEL_60;
      }
      if ( *(_BYTE *)(v27[2] + 25) )
      {
        *(_QWORD *)a2 = v27;
        goto LABEL_8;
      }
LABEL_12:
      *(_QWORD *)(a2 + 8) = 1LL;
      *(_QWORD *)a2 = a3;
      goto LABEL_13;
    }
  }
  else
  {
    if ( v16 < v17 )
      goto LABEL_19;
    if ( v16 <= v17 )
      v15 = (__int64)(a3 + 4);
  }
  std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
  v29 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr(v15);
  v31 = v17;
  if ( v16 < v17 )
    v31 = v16;
  v32 = memcmp_0(v29, v30, v31);
  if ( v32 )
  {
    if ( v32 < 0 )
      goto LABEL_28;
LABEL_35:
    *(_QWORD *)a2 = a3;
    *(_QWORD *)(a2 + 8) = 0LL;
    goto LABEL_36;
  }
  if ( v17 >= v16 )
    goto LABEL_35;
LABEL_28:
  v33 = a3[2];
  if ( *(_BYTE *)(v33 + 25) )
  {
    v34 = (_QWORD *)a3[1];
    if ( *((_BYTE *)v34 + 25) )
      goto LABEL_43;
    v35 = a3;
    do
    {
      v36 = v34;
      if ( v35 != (__int64 *)v34[2] )
        break;
      v34 = (_QWORD *)v34[1];
      v35 = v36;
    }
    while ( !*((_BYTE *)v34 + 25) );
  }
  else
  {
    v34 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v33);
  }
  if ( !*((_BYTE *)v34 + 25) )
  {
    v37 = v34[6];
    std::_String_val<std::_Simple_types<char>>::_Myptr(a4);
    v38 = (const void *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)(v34 + 4));
    v41 = memcmp_0(v40, v38, v39);
    if ( v41 )
    {
      if ( v41 >= 0 )
        goto LABEL_60;
    }
    else if ( *(_QWORD *)(a4 + 16) >= v37 )
    {
      goto LABEL_60;
    }
  }
LABEL_43:
  v42 = *(_BYTE *)(a3[2] + 25) == 0;
  *(_BYTE *)(a2 + 16) = 0;
  if ( v42 )
  {
    *(_QWORD *)a2 = v34;
    *(_QWORD *)(a2 + 8) = 1LL;
  }
  else
  {
    *(_QWORD *)a2 = a3;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
LABEL_14:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}
