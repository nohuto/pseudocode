/*
 * XREFs of ??$_Find_hint@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@QEAU21@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z
 * Callees:
 *     ??$_Find_lower_bound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@std@@@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z
 *     memcmp_0
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Find_hint<std::string>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3,
        size_t *a4)
{
  _QWORD *v4; // rax
  size_t *v5; // rsi
  __int64 *v6; // r14
  _QWORD *v8; // rdi
  const void *v9; // rdx
  _QWORD *v10; // rcx
  size_t v11; // rbp
  size_t v12; // r8
  int v13; // eax
  _QWORD *v14; // rdx
  size_t v15; // rbp
  const void *v16; // rcx
  size_t v17; // rdi
  size_t v18; // r8
  int v19; // eax
  unsigned __int64 v20; // r13
  size_t v21; // rdi
  const void *v22; // rcx
  size_t v23; // rbp
  size_t v24; // r8
  int v25; // eax
  __int64 *v26; // rax
  __int64 *v27; // rdi
  __int64 *v28; // rcx
  __int64 *v29; // rdx
  __int64 *v30; // r8
  __int64 *i; // rax
  _QWORD *v32; // rcx
  const void *v33; // rdx
  size_t v34; // r15
  size_t v35; // r8
  int v36; // eax
  bool v37; // zf
  _QWORD *v38; // rcx
  const void *v39; // rdx
  size_t v40; // r8
  int v41; // eax
  __int64 v43; // rcx
  _QWORD *v44; // rdi
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  _QWORD *v47; // rdx
  size_t v48; // r15
  const void *v49; // rcx
  size_t v50; // r8
  int v51; // eax
  _QWORD *v52; // rdx
  size_t v53; // rbp
  size_t v54; // rdi
  size_t v55; // r8
  int v56; // eax
  char v57; // al
  __int128 v58; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v59; // [rsp+30h] [rbp-38h]

  v4 = (_QWORD *)*a1;
  v5 = a4;
  v6 = a3;
  if ( !*((_BYTE *)a3 + 25) )
  {
    v14 = a3 + 4;
    if ( a3 == (__int64 *)*v4 )
    {
      v15 = a3[6];
      if ( (unsigned __int64)a3[7] > 0xF )
      {
        v14 = (_QWORD *)*v14;
      }
      v16 = a4;
      v17 = a4[2];
      if ( a4[3] > 0xF )
      {
        v16 = (const void *)*a4;
      }
      v18 = a3[6];
      if ( v15 >= v17 )
      {
        v18 = a4[2];
      }
      v19 = memcmp_0(v16, v14, v18);
      if ( v19 )
      {
        if ( v19 >= 0 )
        {
          goto LABEL_95;
        }
      }
      else if ( v17 >= v15 )
      {
        goto LABEL_95;
      }
      *(_QWORD *)(a2 + 8) = 1LL;
      *(_BYTE *)(a2 + 16) = 0;
      goto LABEL_73;
    }
    v20 = a3[7];
    v21 = a3[6];
    if ( v20 > 0xF )
    {
      v14 = (_QWORD *)*v14;
    }
    v22 = a4;
    v23 = a4[2];
    if ( a4[3] > 0xF )
    {
      v22 = (const void *)*a4;
    }
    v24 = a3[6];
    if ( v21 >= v23 )
    {
      v24 = a4[2];
    }
    v25 = memcmp_0(v22, v14, v24);
    if ( v25 )
    {
      if ( v25 < 0 )
      {
        goto LABEL_37;
      }
    }
    else if ( v23 < v21 )
    {
LABEL_37:
      v26 = v6;
      if ( *((_BYTE *)v6 + 25) )
      {
        v27 = (__int64 *)v6[2];
      }
      else
      {
        v27 = (__int64 *)*v6;
        if ( *(_BYTE *)(*v6 + 25) )
        {
          v27 = (__int64 *)v6[1];
          v28 = v6;
          if ( !*((_BYTE *)v27 + 25) )
          {
            v29 = v6;
            v30 = v6;
            do
            {
              v28 = v30;
              if ( v29 != (__int64 *)*v27 )
              {
                break;
              }
              v26 = v27;
              v27 = (__int64 *)v27[1];
              v29 = v26;
              v30 = v26;
              v28 = v26;
            }
            while ( !*((_BYTE *)v27 + 25) );
          }
          if ( *((_BYTE *)v26 + 25) )
          {
            v27 = v28;
          }
        }
        else
        {
          for ( i = (__int64 *)v27[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
          {
            v27 = i;
          }
        }
      }
      v32 = v27 + 4;
      v33 = v5;
      if ( v5[3] > 0xF )
      {
        v33 = (const void *)*v5;
      }
      v34 = v27[6];
      if ( (unsigned __int64)v27[7] > 0xF )
      {
        v32 = (_QWORD *)*v32;
      }
      v35 = v23;
      if ( v23 >= v34 )
      {
        v35 = v27[6];
      }
      v36 = memcmp_0(v32, v33, v35);
      if ( v36 )
      {
        if ( v36 >= 0 )
        {
          goto LABEL_95;
        }
      }
      else if ( v34 >= v23 )
      {
        goto LABEL_95;
      }
      v37 = *(_BYTE *)(v27[2] + 25) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( !v37 )
      {
        *(_QWORD *)(a2 + 8) = 0LL;
        *(_QWORD *)a2 = v27;
        goto LABEL_74;
      }
      *(_QWORD *)(a2 + 8) = 1LL;
LABEL_73:
      *(_QWORD *)a2 = v6;
      goto LABEL_74;
    }
    v38 = v6 + 4;
    v39 = v5;
    if ( v5[3] > 0xF )
    {
      v39 = (const void *)*v5;
    }
    if ( v20 > 0xF )
    {
      v38 = (_QWORD *)*v38;
    }
    v40 = v23;
    if ( v23 >= v21 )
    {
      v40 = v21;
    }
    v41 = memcmp_0(v38, v39, v40);
    if ( v41 )
    {
      if ( v41 >= 0 )
      {
LABEL_71:
        *(_QWORD *)(a2 + 8) = 0LL;
LABEL_72:
        *(_BYTE *)(a2 + 16) = 1;
        goto LABEL_73;
      }
    }
    else if ( v21 >= v23 )
    {
      goto LABEL_71;
    }
    v43 = v6[2];
    if ( *(_BYTE *)(v43 + 25) )
    {
      v44 = (_QWORD *)v6[1];
      if ( *((_BYTE *)v44 + 25) )
      {
        goto LABEL_92;
      }
      v45 = v6;
      do
      {
        v46 = v44;
        if ( v45 != (_QWORD *)v44[2] )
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
      v47 = v44 + 4;
      v48 = v44[6];
      if ( v44[7] > 0xFuLL )
      {
        v47 = (_QWORD *)*v47;
      }
      v49 = v5;
      if ( v5[3] > 0xF )
      {
        v49 = (const void *)*v5;
      }
      v50 = v44[6];
      if ( v48 >= v23 )
      {
        v50 = v23;
      }
      v51 = memcmp_0(v49, v47, v50);
      if ( v51 )
      {
        if ( v51 >= 0 )
        {
          goto LABEL_95;
        }
      }
      else if ( v23 >= v48 )
      {
        goto LABEL_95;
      }
    }
LABEL_92:
    v37 = *(_BYTE *)(v6[2] + 25) == 0;
    *(_BYTE *)(a2 + 16) = 0;
    if ( v37 )
    {
      *(_QWORD *)a2 = v44;
      *(_QWORD *)(a2 + 8) = 1LL;
      goto LABEL_74;
    }
    *(_QWORD *)(a2 + 8) = 0LL;
    goto LABEL_73;
  }
  v8 = v4 + 2;
  if ( !*(_BYTE *)(v4[1] + 25LL) )
  {
    v9 = a4;
    v10 = (_QWORD *)(*v8 + 32LL);
    if ( a4[3] > 0xF )
    {
      v9 = (const void *)*a4;
    }
    v11 = *(_QWORD *)(*v8 + 48LL);
    if ( *(_QWORD *)(*v8 + 56LL) > 0xFuLL )
    {
      v10 = (_QWORD *)*v10;
    }
    v12 = a4[2];
    if ( v12 >= v11 )
    {
      v12 = *(_QWORD *)(*v8 + 48LL);
    }
    v13 = memcmp_0(v10, v9, v12);
    if ( v13 )
    {
      if ( v13 < 0 )
      {
        goto LABEL_13;
      }
LABEL_95:
      std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::_Find_lower_bound<std::string>(
        (__int64)a1,
        (__int64 **)&v58,
        v5);
      v6 = v59;
      if ( !*((_BYTE *)v59 + 25) )
      {
        v52 = v59 + 4;
        v53 = v59[6];
        if ( (unsigned __int64)v59[7] > 0xF )
        {
          v52 = (_QWORD *)*v52;
        }
        v54 = v5[2];
        if ( v5[3] > 0xF )
        {
          v5 = (size_t *)*v5;
        }
        v55 = v59[6];
        if ( v53 >= v54 )
        {
          v55 = v54;
        }
        v56 = memcmp_0(v5, v52, v55);
        if ( v56 )
        {
          if ( v56 < 0 )
          {
            goto LABEL_104;
          }
        }
        else if ( v54 < v53 )
        {
          goto LABEL_104;
        }
        v57 = 1;
        goto LABEL_105;
      }
LABEL_104:
      v57 = 0;
LABEL_105:
      if ( !v57 )
      {
        *(_OWORD *)a2 = v58;
        goto LABEL_14;
      }
      *(_QWORD *)(a2 + 8) = 2LL;
      goto LABEL_72;
    }
    if ( v11 >= v5[2] )
    {
      goto LABEL_95;
    }
  }
LABEL_13:
  *(_QWORD *)a2 = *v8;
  *(_QWORD *)(a2 + 8) = 0LL;
LABEL_14:
  *(_BYTE *)(a2 + 16) = 0;
LABEL_74:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}
