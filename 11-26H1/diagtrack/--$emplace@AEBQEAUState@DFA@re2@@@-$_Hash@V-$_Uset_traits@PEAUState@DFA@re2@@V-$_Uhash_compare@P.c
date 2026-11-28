/*
 * XREFs of ??$emplace@AEBQEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@@std@@_N@1@AEBQEAUState@DFA@re2@@@Z @ 0x1802122F0
 * Callers:
 *     ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x180213160 (-CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x1801FC697 (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _o_ceilf_0 @ 0x1801FF8B8 (_o_ceilf_0.c)
 *     ??$_Find_last@PEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@1@AEBQEAUState@DFA@re2@@_K@Z @ 0x180211CD0 (--$_Find_last@PEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180214A00 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@PEAUState@DFA@re2@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::emplace<re2::DFA::State * const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // r9
  int *v9; // r8
  __int64 v10; // rbx
  _QWORD *v11; // r15
  _QWORD *v12; // rsi
  float v13; // xmm3_4
  unsigned __int64 v14; // rdi
  __int64 v15; // rcx
  float v16; // xmm0_4
  float v17; // xmm2_4
  __int64 v18; // rcx
  float v19; // xmm0_4
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // r9
  _QWORD *v25; // rdx
  _QWORD *v26; // rdi
  __int64 v27; // r11
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rdx
  _DWORD *v31; // rcx
  __int64 v32; // r8
  _QWORD *v33; // r8
  __int64 v34; // rax
  __int64 v35; // rcx
  _QWORD *v36; // r9
  _QWORD *v38; // [rsp+30h] [rbp-28h] BYREF
  __int64 v39; // [rsp+38h] [rbp-20h]

  v6 = *a3;
  v7 = *(unsigned int *)(v6 + 12) + 83LL;
  v8 = *(int *)(v6 + 8);
  if ( v8 > 0 )
  {
    v9 = *(int **)v6;
    do
    {
      v7 = *v9++ + __ROR8__(0xDC3EB94AF8AB4C93uLL * v7, 45);
      --v8;
    }
    while ( v8 );
  }
  v10 = __ROR8__(0xDC3EB94AF8AB4C93uLL * v7, 45);
  std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::_Find_last<re2::DFA::State *>(
    a1,
    &v38,
    a3,
    v10);
  if ( !v39 )
  {
    v11 = a1 + 1;
    if ( a1[2] == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("unordered_map/set too long");
    v12 = operator new(0x18uLL);
    v12[2] = *a3;
    v13 = *(float *)a1;
    v14 = a1[7];
    v15 = a1[2] + 1LL;
    if ( v15 < 0 )
      v16 = (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1))
          + (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1));
    else
      v16 = (float)(int)v15;
    if ( (v14 & 0x8000000000000000uLL) != 0LL )
    {
      v18 = a1[7] & 1LL | (v14 >> 1);
      v17 = (float)(int)v18 + (float)(int)v18;
    }
    else
    {
      v17 = (float)(int)v14;
    }
    if ( (float)(v16 / v17) <= v13 )
    {
      v25 = v38;
    }
    else
    {
      v19 = o_ceilf_0(v16 / v13);
      v20 = 0LL;
      if ( v19 >= 9.223372e18 )
      {
        v19 = v19 - 9.223372e18;
        if ( v19 < 9.223372e18 )
          v20 = 0x8000000000000000uLL;
      }
      v21 = v20 + (unsigned int)(int)v19;
      v22 = 8LL;
      if ( v21 > 8 )
        v22 = v21;
      if ( v14 < v22 )
      {
        if ( v14 >= 0x200 || (v14 *= 8LL, v14 < v22) )
          v14 = v22;
      }
      std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::_Forced_rehash(
        a1,
        v14);
      v23 = a1[3];
      v24 = *(_QWORD **)(v23 + 16 * (v10 & a1[6]) + 8);
      v25 = (_QWORD *)*v11;
      if ( v24 != (_QWORD *)*v11 )
      {
        v26 = *(_QWORD **)(v23 + 16 * (v10 & a1[6]));
        v27 = v12[2];
        while ( 1 )
        {
          v28 = v24[2];
          if ( v27 == v28 )
          {
LABEL_32:
            v25 = (_QWORD *)*v24;
            goto LABEL_37;
          }
          if ( *(_DWORD *)(v27 + 12) == *(_DWORD *)(v28 + 12) )
          {
            v29 = *(_DWORD *)(v27 + 8);
            if ( v29 == *(_DWORD *)(v28 + 8) )
            {
              v30 = 0LL;
              if ( v29 <= 0 )
                goto LABEL_32;
              v31 = *(_DWORD **)v28;
              v32 = *(_QWORD *)v27 - (_QWORD)v31;
              while ( *(_DWORD *)((char *)v31 + v32) == *v31 )
              {
                ++v30;
                ++v31;
                if ( v30 >= *(int *)(v27 + 8) )
                  goto LABEL_32;
              }
            }
          }
          if ( v24 == v26 )
            break;
          v24 = (_QWORD *)v24[1];
        }
        v25 = v24;
      }
    }
LABEL_37:
    v33 = (_QWORD *)v25[1];
    ++a1[2];
    *v12 = v25;
    v12[1] = v33;
    *v33 = v12;
    v25[1] = v12;
    v34 = 2 * (v10 & a1[6]);
    v35 = a1[3];
    v36 = *(_QWORD **)(v35 + 16 * (v10 & a1[6]));
    if ( v36 == (_QWORD *)*v11 )
    {
      *(_QWORD *)(v35 + 16 * (v10 & a1[6])) = v12;
LABEL_42:
      *(_QWORD *)(v35 + 8 * v34 + 8) = v12;
      goto LABEL_43;
    }
    if ( v36 == v25 )
    {
      *(_QWORD *)(v35 + 16 * (v10 & a1[6])) = v12;
    }
    else if ( *(_QWORD **)(v35 + 16 * (v10 & a1[6]) + 8) == v33 )
    {
      goto LABEL_42;
    }
LABEL_43:
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v39;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
