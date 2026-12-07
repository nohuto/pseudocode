/*
 * XREFs of ??$_Find_hint@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 * Callers:
 *     ??$_Emplace_hint@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@PEAX@1@QEAU21@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ActiveState@3_bond_enumerators@BlueLightReduction@Data@Windows@@@1@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4LunarCalendarLanguageType@3_bond_enumerators@Data@Windows@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     memcmp_0
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState,std::less<std::string>,std::allocator<std::pair<std::string const,enum Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::ActiveState>>,0>>::_Find_hint<std::string>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        size_t *a4)
{
  _QWORD *v4; // r15
  size_t *v5; // rdi
  const void *v8; // rdx
  _QWORD *v9; // rcx
  size_t v10; // rbp
  size_t v11; // r8
  int v12; // eax
  _QWORD *v13; // rdx
  size_t v14; // r14
  const void *v15; // rcx
  size_t v16; // rbp
  size_t v17; // r8
  int v18; // eax
  size_t v19; // rbp
  const void *v20; // rcx
  size_t v21; // r15
  size_t v22; // r8
  int v23; // eax
  __int64 **v24; // rax
  const void *v25; // rdx
  size_t v26; // r14
  __int64 *v27; // r15
  _QWORD *v28; // rcx
  unsigned __int64 v29; // rbp
  size_t v30; // r8
  int v31; // eax
  bool v32; // zf
  _QWORD *v33; // rcx
  const void *v34; // rdx
  size_t v35; // r8
  int v36; // eax
  __int64 **v38; // rax
  __int64 *v39; // r14
  _QWORD *v40; // rdx
  unsigned __int64 v41; // rbp
  const void *v42; // rcx
  size_t v43; // r8
  int v44; // eax
  _QWORD *v45; // rsi
  _QWORD *v46; // rcx
  const void *v47; // rdx
  size_t v48; // rbp
  size_t v49; // r8
  int v50; // eax
  _QWORD *v51; // rdx
  size_t v52; // rbp
  size_t v53; // rsi
  size_t v54; // r8
  int v55; // eax
  char v56; // al
  __int128 v57; // [rsp+20h] [rbp-48h]
  _QWORD *v58; // [rsp+70h] [rbp+8h]
  __int64 *v59; // [rsp+80h] [rbp+18h] BYREF

  v4 = Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState;
  v58 = Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState;
  v5 = a4;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    v13 = (_QWORD *)(a3 + 32);
    if ( a3 == *(_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState )
    {
      v14 = *(_QWORD *)(a3 + 48);
      if ( *(_QWORD *)(a3 + 56) > 0xFuLL )
      {
        v13 = (_QWORD *)*v13;
      }
      v15 = a4;
      v16 = a4[2];
      if ( a4[3] > 0xF )
      {
        v15 = (const void *)*a4;
      }
      v17 = *(_QWORD *)(a3 + 48);
      if ( v14 >= v16 )
      {
        v17 = a4[2];
      }
      v18 = memcmp_0(v15, v13, v17);
      if ( v18 )
      {
        if ( v18 >= 0 )
        {
          goto LABEL_76;
        }
      }
      else if ( v16 >= v14 )
      {
        goto LABEL_76;
      }
      *(_QWORD *)(a2 + 8) = 1LL;
      *(_BYTE *)(a2 + 16) = 0;
LABEL_60:
      *(_QWORD *)a2 = a3;
      goto LABEL_61;
    }
    v19 = *(_QWORD *)(a3 + 48);
    v59 = *(__int64 **)(a3 + 56);
    if ( (unsigned __int64)v59 > 0xF )
    {
      v13 = (_QWORD *)*v13;
    }
    v20 = a4;
    v21 = a4[2];
    if ( a4[3] > 0xF )
    {
      v20 = (const void *)*a4;
    }
    v22 = v19;
    if ( v19 >= v21 )
    {
      v22 = a4[2];
    }
    v23 = memcmp_0(v20, v13, v22);
    if ( v23 )
    {
      if ( v23 >= 0 )
      {
LABEL_50:
        v33 = (_QWORD *)(a3 + 32);
        v34 = v5;
        if ( v5[3] > 0xF )
        {
          v34 = (const void *)*v5;
        }
        if ( (unsigned __int64)v59 > 0xF )
        {
          v33 = (_QWORD *)*v33;
        }
        v35 = v21;
        if ( v21 >= v19 )
        {
          v35 = v19;
        }
        v36 = memcmp_0(v33, v34, v35);
        if ( v36 )
        {
          if ( v36 >= 0 )
          {
LABEL_58:
            *(_BYTE *)(a2 + 16) = 1;
LABEL_59:
            *(_QWORD *)(a2 + 8) = 0LL;
            goto LABEL_60;
          }
        }
        else if ( v19 >= v21 )
        {
          goto LABEL_58;
        }
        v59 = (__int64 *)a3;
        v38 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::_bond_enumerators::LunarCalendarLanguageType::LunarCalendarLanguageType>>>,std::_Iterator_base0>::operator++(&v59);
        v39 = *v38;
        if ( !*((_BYTE *)*v38 + 25) )
        {
          v40 = v39 + 4;
          v41 = v39[6];
          if ( (unsigned __int64)v39[7] > 0xF )
          {
            v40 = (_QWORD *)*v40;
          }
          v42 = v5;
          if ( v5[3] > 0xF )
          {
            v42 = (const void *)*v5;
          }
          v43 = v39[6];
          if ( v41 >= v21 )
          {
            v43 = v21;
          }
          v44 = memcmp_0(v42, v40, v43);
          if ( v44 )
          {
            if ( v44 < 0 )
            {
              goto LABEL_72;
            }
LABEL_75:
            v4 = v58;
            goto LABEL_76;
          }
          if ( v21 >= v41 )
          {
            goto LABEL_75;
          }
        }
LABEL_72:
        v32 = *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) == 0;
        *(_BYTE *)(a2 + 16) = 0;
        if ( v32 )
        {
          *(_QWORD *)a2 = v39;
          *(_QWORD *)(a2 + 8) = 1LL;
          goto LABEL_61;
        }
        goto LABEL_59;
      }
    }
    else if ( v21 >= v19 )
    {
      goto LABEL_50;
    }
    v59 = (__int64 *)a3;
    v24 = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,std::string>>>,std::_Iterator_base0>::operator--(&v59);
    v25 = v5;
    v26 = v5[2];
    v27 = *v24;
    v28 = *v24 + 4;
    if ( v5[3] > 0xF )
    {
      v25 = (const void *)*v5;
    }
    v29 = (*v24)[6];
    if ( (unsigned __int64)(*v24)[7] > 0xF )
    {
      v28 = (_QWORD *)*v28;
    }
    v30 = v5[2];
    if ( v26 >= v29 )
    {
      v30 = (*v24)[6];
    }
    v31 = memcmp_0(v28, v25, v30);
    if ( v31 )
    {
      if ( v31 >= 0 )
      {
        goto LABEL_75;
      }
    }
    else if ( v29 >= v26 )
    {
      goto LABEL_75;
    }
    v32 = *(_BYTE *)(v27[2] + 25) == 0;
    *(_BYTE *)(a2 + 16) = 0;
    if ( !v32 )
    {
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)a2 = v27;
      goto LABEL_61;
    }
    *(_QWORD *)(a2 + 8) = 1LL;
    goto LABEL_60;
  }
  if ( *(_BYTE *)(*((_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState
                  + 1)
                + 25LL) )
  {
    goto LABEL_13;
  }
  v8 = a4;
  v9 = (_QWORD *)(*((_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState
                  + 2)
                + 32LL);
  if ( a4[3] > 0xF )
  {
    v8 = (const void *)*a4;
  }
  v10 = *(_QWORD *)(*((_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState
                    + 2)
                  + 48LL);
  if ( *(_QWORD *)(*((_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState
                   + 2)
                 + 56LL) > 0xFuLL )
  {
    v9 = (_QWORD *)*v9;
  }
  v11 = a4[2];
  if ( v11 >= v10 )
  {
    v11 = *(_QWORD *)(*((_QWORD *)Windows::Data::BlueLightReduction::_bond_enumerators::ActiveState::_name_to_value_ActiveState
                      + 2)
                    + 48LL);
  }
  v12 = memcmp_0(v9, v8, v11);
  if ( v12 )
  {
    if ( v12 >= 0 )
    {
      goto LABEL_76;
    }
LABEL_13:
    *(_QWORD *)a2 = v4[2];
    *(_QWORD *)(a2 + 8) = 0LL;
    goto LABEL_14;
  }
  if ( v10 < v5[2] )
  {
    goto LABEL_13;
  }
LABEL_76:
  v45 = (_QWORD *)v4[1];
  v57 = (unsigned __int64)v45;
  while ( !*((_BYTE *)v45 + 25) )
  {
    v46 = v45 + 4;
    *(_QWORD *)&v57 = v45;
    v47 = v5;
    if ( v5[3] > 0xF )
    {
      v47 = (const void *)*v5;
    }
    v48 = v45[6];
    if ( v45[7] > 0xFuLL )
    {
      v46 = (_QWORD *)*v46;
    }
    if ( v5[2] >= v48 )
    {
      v49 = v45[6];
    }
    else
    {
      v49 = v5[2];
    }
    v50 = memcmp_0(v46, v47, v49);
    if ( v50 )
    {
      if ( v50 >= 0 )
      {
        goto LABEL_86;
      }
LABEL_101:
      v45 = (_QWORD *)v45[2];
      DWORD2(v57) = 0;
    }
    else
    {
      if ( v48 < v5[2] )
      {
        goto LABEL_101;
      }
LABEL_86:
      v4 = v45;
      DWORD2(v57) = 1;
      v45 = (_QWORD *)*v45;
    }
  }
  if ( *((_BYTE *)v4 + 25) )
  {
    goto LABEL_97;
  }
  v51 = v4 + 4;
  v52 = v4[6];
  if ( v4[7] > 0xFuLL )
  {
    v51 = (_QWORD *)*v51;
  }
  v53 = v5[2];
  if ( v5[3] > 0xF )
  {
    v5 = (size_t *)*v5;
  }
  v54 = v4[6];
  if ( v52 >= v53 )
  {
    v54 = v53;
  }
  v55 = memcmp_0(v5, v51, v54);
  if ( v55 )
  {
    if ( v55 < 0 )
    {
      goto LABEL_97;
    }
LABEL_103:
    v56 = 1;
  }
  else
  {
    if ( v53 >= v52 )
    {
      goto LABEL_103;
    }
LABEL_97:
    v56 = 0;
  }
  if ( v56 )
  {
    *(_QWORD *)a2 = v4;
    *(_QWORD *)(a2 + 8) = 2LL;
    *(_BYTE *)(a2 + 16) = 1;
    goto LABEL_61;
  }
  *(_OWORD *)a2 = v57;
LABEL_14:
  *(_BYTE *)(a2 + 16) = 0;
LABEL_61:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}
