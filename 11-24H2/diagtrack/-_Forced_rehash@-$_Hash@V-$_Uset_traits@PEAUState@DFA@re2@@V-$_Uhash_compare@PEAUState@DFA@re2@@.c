/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801B0B90
 * Callers:
 *     ??$emplace@AEBQEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@@std@@_N@1@AEBQEAUState@DFA@re2@@@Z @ 0x1801AE330 (--$emplace@AEBQEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18019A125 (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x1801B0A40 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_1801B0A40.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::_Forced_rehash(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // rcx
  _QWORD *v6; // r14
  __int64 v7; // rbx
  _QWORD *v8; // rdx
  _QWORD *result; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  int **v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rax
  int *v16; // r9
  __int64 v17; // r10
  __int64 v18; // r8
  _QWORD *v19; // r14
  _QWORD *v20; // rbp
  __int64 v21; // r9
  __int64 v22; // r10
  int *v23; // r9
  signed __int64 v24; // r11
  _QWORD *v25; // r10
  _QWORD *v26; // r9
  _QWORD *v27; // r8
  __int64 v28; // r8
  __int64 v29; // r10
  int *v30; // r8
  signed __int64 v31; // r11
  _QWORD *v32; // r10
  _QWORD *v33; // r9
  _QWORD *v34; // r8
  _QWORD *v35; // r10
  _QWORD *v36; // r9
  _QWORD *v37; // r8

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = a1 + 3;
  v7 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,int>>>>>>::_Assign_grow(
    (__int64)(a1 + 3),
    2 * v7,
    v4);
  v8 = (_QWORD *)a1[1];
  result = (_QWORD *)(v7 - 1);
  a1[6] = v7 - 1;
  a1[7] = v7;
  v10 = (_QWORD *)*v8;
  if ( v10 != (_QWORD *)v4 )
  {
    v11 = v10;
    do
    {
      v12 = (int **)v11[2];
      v10 = (_QWORD *)*v10;
      v13 = *((int *)v12 + 2);
      v14 = *((unsigned int *)v12 + 3);
      v15 = v14 + 83;
      if ( (int)v13 > 0 )
      {
        v16 = *v12;
        v17 = *((int *)v12 + 2);
        do
        {
          v18 = *v16++;
          v15 = v18 + __ROR8__(0xDC3EB94AF8AB4C93uLL * v15, 45);
          --v17;
        }
        while ( v17 );
      }
      result = (_QWORD *)(16LL * (a1[6] & __ROR8__(0xDC3EB94AF8AB4C93uLL * v15, 45)));
      v19 = (_QWORD *)((char *)result + *v6);
      v20 = (_QWORD *)*v19;
      if ( *v19 == v4 )
      {
        *v19 = v11;
      }
      else
      {
        result = (_QWORD *)v19[1];
        v21 = result[2];
        if ( v12 != (int **)v21 )
        {
          if ( __PAIR64__(v14, v13) != *(_QWORD *)(v21 + 8) )
            goto LABEL_20;
          v22 = 0LL;
          if ( (int)v13 > 0 )
          {
            v23 = *(int **)v21;
            v24 = (char *)*v12 - (char *)v23;
            while ( *(int *)((char *)v23 + v24) == *v23 )
            {
              ++v22;
              ++v23;
              if ( v22 >= v13 )
                goto LABEL_15;
            }
LABEL_20:
            if ( v20 == result )
            {
LABEL_29:
              v35 = (_QWORD *)v11[1];
              *v35 = v10;
              v36 = (_QWORD *)v10[1];
              *v36 = result;
              v37 = (_QWORD *)result[1];
              *v37 = v11;
              result[1] = v36;
              v10[1] = v35;
              v11[1] = v37;
              *v19 = v11;
            }
            else
            {
              while ( 1 )
              {
                result = (_QWORD *)result[1];
                v28 = result[2];
                if ( v12 == (int **)v28 )
                  break;
                if ( __PAIR64__(v14, v13) == *(_QWORD *)(v28 + 8) )
                {
                  v29 = 0LL;
                  if ( (int)v13 <= 0 )
                    break;
                  v30 = *(int **)v28;
                  v31 = (char *)*v12 - (char *)v30;
                  while ( *(int *)((char *)v30 + v31) == *v30 )
                  {
                    ++v29;
                    ++v30;
                    if ( v29 >= v13 )
                      goto LABEL_27;
                  }
                }
                if ( v20 == result )
                  goto LABEL_29;
              }
LABEL_27:
              v32 = (_QWORD *)*result;
              v33 = (_QWORD *)v11[1];
              *v33 = v10;
              v34 = (_QWORD *)v10[1];
              *v34 = v32;
              result = (_QWORD *)v32[1];
              *result = v11;
              v32[1] = v34;
              v10[1] = v33;
              v11[1] = result;
            }
            goto LABEL_18;
          }
        }
LABEL_15:
        v25 = (_QWORD *)*result;
        if ( (_QWORD *)*result != v11 )
        {
          v26 = (_QWORD *)v11[1];
          *v26 = v10;
          v27 = (_QWORD *)v10[1];
          *v27 = v25;
          result = (_QWORD *)v25[1];
          *result = v11;
          v25[1] = v27;
          v10[1] = v26;
          v11[1] = result;
        }
      }
      v19[1] = v11;
LABEL_18:
      v6 = a1 + 3;
      v11 = v10;
    }
    while ( v10 != (_QWORD *)v4 );
  }
  return result;
}
