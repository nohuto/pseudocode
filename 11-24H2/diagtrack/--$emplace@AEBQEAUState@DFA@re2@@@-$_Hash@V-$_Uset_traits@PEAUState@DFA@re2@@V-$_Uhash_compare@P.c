/*
 * XREFs of ??$emplace@AEBQEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@@std@@_N@1@AEBQEAUState@DFA@re2@@@Z @ 0x1801AE330
 * Callers:
 *     ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x1801AF1C0 (-CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18019A125 (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     _o_ceilf_0 @ 0x18019B428 (_o_ceilf_0.c)
 *     ??$_Find_last@PEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@1@AEBQEAUState@DFA@re2@@_K@Z @ 0x1801ADD20 (--$_Find_last@PEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801B0B90 (-_Forced_rehash@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@PEAUState@DFA@re2@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::emplace<re2::DFA::State * const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // r10
  int *v8; // r9
  unsigned __int64 v9; // r14
  _QWORD *v10; // r15
  _QWORD *v11; // rdi
  float v12; // xmm3_4
  __int64 v13; // rcx
  float v14; // xmm0_4
  unsigned __int64 v15; // rbx
  float v16; // xmm2_4
  __int64 v17; // rcx
  float v18; // xmm0_4
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // r8
  _QWORD *v24; // rbx
  __int64 v25; // r11
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  _DWORD *v29; // rcx
  __int64 v30; // r9
  __int64 v31; // rdx
  _QWORD *v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r9
  __int128 v37; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v38; // [rsp+30h] [rbp-28h]
  _QWORD *v39; // [rsp+38h] [rbp-20h]

  v6 = *(unsigned int *)(*a3 + 12) + 83LL;
  v7 = *(int *)(*a3 + 8);
  if ( v7 > 0 )
  {
    v8 = *(int **)*a3;
    do
    {
      v6 = *v8++ + __ROR8__(0xDC3EB94AF8AB4C93uLL * v6, 45);
      --v7;
    }
    while ( v7 );
  }
  v9 = (0xCA57C55A64980000uLL * v6) | ((0xDC3EB94AF8AB4C93uLL * v6) >> 45);
  std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::_Find_last<re2::DFA::State *>(
    a1,
    &v37,
    a3,
    v9);
  if ( !*((_QWORD *)&v37 + 1) )
  {
    if ( a1[2] == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("unordered_map/set too long");
    v10 = a1 + 1;
    v38 = a1 + 1;
    v39 = 0LL;
    v11 = operator new(0x18uLL);
    v39 = v11;
    v11[2] = *a3;
    v12 = *(float *)a1;
    v13 = a1[2] + 1LL;
    if ( v13 < 0 )
      v14 = (float)(v13 & 1 | (unsigned int)((unsigned __int64)v13 >> 1))
          + (float)(v13 & 1 | (unsigned int)((unsigned __int64)v13 >> 1));
    else
      v14 = (float)(int)v13;
    v15 = a1[7];
    if ( (v15 & 0x8000000000000000uLL) != 0LL )
    {
      v17 = a1[7] & 1LL | (v15 >> 1);
      v16 = (float)(int)v17 + (float)(int)v17;
    }
    else
    {
      v16 = (float)(int)v15;
    }
    if ( (float)(v14 / v16) > v12 )
    {
      v18 = o_ceilf_0(v14 / v12);
      v19 = 0LL;
      if ( v18 >= 9.223372e18 )
      {
        v18 = v18 - 9.223372e18;
        if ( v18 < 9.223372e18 )
          v19 = 0x8000000000000000uLL;
      }
      v20 = v19 + (unsigned int)(int)v18;
      v21 = 8LL;
      if ( v20 > 8 )
        v21 = v20;
      if ( v15 < v21 )
      {
        if ( v15 >= 0x200 || (v15 *= 8LL, v15 < v21) )
          v15 = v21;
      }
      std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::_Forced_rehash(
        a1,
        v15);
      v22 = a1[3];
      v23 = *(_QWORD **)(v22 + 16 * (v9 & a1[6]) + 8);
      if ( v23 == (_QWORD *)*v10 )
      {
        v37 = (unsigned __int64)*v10;
      }
      else
      {
        v24 = *(_QWORD **)(v22 + 16 * (v9 & a1[6]));
        v25 = v11[2];
        while ( 1 )
        {
          v26 = v23[2];
          if ( v25 == v26 )
          {
LABEL_33:
            *(_QWORD *)&v37 = *v23;
            *((_QWORD *)&v37 + 1) = v23;
            goto LABEL_34;
          }
          if ( *(_DWORD *)(v25 + 12) == *(_DWORD *)(v26 + 12) )
          {
            v27 = *(_DWORD *)(v25 + 8);
            if ( v27 == *(_DWORD *)(v26 + 8) )
            {
              v28 = 0LL;
              if ( v27 <= 0 )
                goto LABEL_33;
              v29 = *(_DWORD **)v26;
              v30 = *(_QWORD *)v25 - (_QWORD)v29;
              while ( *(_DWORD *)((char *)v29 + v30) == *v29 )
              {
                ++v28;
                ++v29;
                if ( v28 >= *(int *)(v25 + 8) )
                  goto LABEL_33;
              }
            }
          }
          if ( v23 == v24 )
            break;
          v23 = (_QWORD *)v23[1];
        }
        v37 = (unsigned __int64)v23;
      }
    }
LABEL_34:
    v31 = v37;
    v32 = *(_QWORD **)(v37 + 8);
    ++a1[2];
    *v11 = v31;
    v11[1] = v32;
    *v32 = v11;
    *(_QWORD *)(v31 + 8) = v11;
    v33 = a1[3];
    v34 = 2 * (v9 & a1[6]);
    v35 = *(_QWORD *)(v33 + 16 * (v9 & a1[6]));
    if ( v35 == *v10 )
    {
      *(_QWORD *)(v33 + 16 * (v9 & a1[6])) = v11;
LABEL_42:
      *(_QWORD *)(v33 + 8 * v34 + 8) = v11;
      goto LABEL_43;
    }
    if ( v35 == v31 )
    {
      *(_QWORD *)(v33 + 16 * (v9 & a1[6])) = v11;
    }
    else if ( *(_QWORD **)(v33 + 16 * (v9 & a1[6]) + 8) == v32 )
    {
      goto LABEL_42;
    }
LABEL_43:
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v37 + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
