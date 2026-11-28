/*
 * XREFs of ?_Forced_rehash@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x180214A00
 * Callers:
 *     ??$emplace@AEBQEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@@std@@_N@1@AEBQEAUState@DFA@re2@@@Z @ 0x1802122F0 (--$emplace@AEBQEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x1801FC697 (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KH@std@@@std@@@std@@@2@@Z @ 0x180214920 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_iterator@V-$_List_val@U-$_ea_180214920.c)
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
  _QWORD *v8; // rcx
  _QWORD *result; // rax
  _QWORD *v10; // rcx
  _QWORD *i; // rdx
  __int64 *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // r10
  _QWORD *v18; // r14
  __int64 *v19; // r9
  __int64 v20; // r10
  _DWORD *v21; // r9
  __int64 v22; // r11
  _QWORD *v23; // r10
  _QWORD *v24; // r9
  _QWORD *v25; // r8
  __int64 *v26; // r8
  __int64 v27; // r10
  _DWORD *v28; // r8
  __int64 v29; // r11
  _QWORD *v30; // r10
  _QWORD *v31; // r9
  _QWORD *v32; // r8
  _QWORD *v33; // r10
  _QWORD *v34; // r9
  _QWORD *v35; // r8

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
  for ( i = v10; i != (_QWORD *)v4; v10 = i )
  {
    v12 = (__int64 *)v10[2];
    i = (_QWORD *)*i;
    v13 = *((int *)v12 + 2);
    v14 = *((unsigned int *)v12 + 3);
    v15 = v14 + 83;
    if ( (int)v13 > 0 )
    {
      v16 = *v12;
      v17 = *((int *)v12 + 2);
      do
      {
        v16 += 4LL;
        v15 = __ROR8__(0xDC3EB94AF8AB4C93uLL * v15, 45) + *(int *)(v16 - 4);
        --v17;
      }
      while ( v17 );
    }
    result = (_QWORD *)(16LL * (a1[6] & __ROR8__(0xDC3EB94AF8AB4C93uLL * v15, 45)));
    v18 = (_QWORD *)((char *)result + *v6);
    if ( *v18 == v4 )
    {
      *v18 = v10;
    }
    else
    {
      result = (_QWORD *)v18[1];
      v19 = (__int64 *)result[2];
      if ( v12 != v19 )
      {
        if ( __PAIR64__(v14, v13) != v19[1] )
          goto LABEL_19;
        v20 = 0LL;
        if ( (int)v13 > 0 )
        {
          v21 = (_DWORD *)*v19;
          v22 = *v12 - (_QWORD)v21;
          while ( *(_DWORD *)((char *)v21 + v22) == *v21 )
          {
            ++v20;
            ++v21;
            if ( v20 >= v13 )
              goto LABEL_14;
          }
LABEL_19:
          if ( (_QWORD *)*v18 == result )
          {
LABEL_28:
            v33 = (_QWORD *)v10[1];
            *v33 = i;
            v34 = (_QWORD *)i[1];
            *v34 = result;
            v35 = (_QWORD *)result[1];
            *v35 = v10;
            result[1] = v34;
            i[1] = v33;
            v10[1] = v35;
            *v18 = v10;
          }
          else
          {
            while ( 1 )
            {
              result = (_QWORD *)result[1];
              v26 = (__int64 *)result[2];
              if ( v12 == v26 )
                break;
              if ( __PAIR64__(v14, v13) == v26[1] )
              {
                v27 = 0LL;
                if ( (int)v13 <= 0 )
                  break;
                v28 = (_DWORD *)*v26;
                v29 = *v12 - (_QWORD)v28;
                while ( *(_DWORD *)((char *)v28 + v29) == *v28 )
                {
                  ++v27;
                  ++v28;
                  if ( v27 >= v13 )
                    goto LABEL_26;
                }
              }
              if ( (_QWORD *)*v18 == result )
                goto LABEL_28;
            }
LABEL_26:
            v30 = (_QWORD *)*result;
            v31 = (_QWORD *)v10[1];
            *v31 = i;
            v32 = (_QWORD *)i[1];
            *v32 = v30;
            result = (_QWORD *)v30[1];
            *result = v10;
            v30[1] = v32;
            i[1] = v31;
            v10[1] = result;
          }
          goto LABEL_17;
        }
      }
LABEL_14:
      v23 = (_QWORD *)*result;
      if ( (_QWORD *)*result != v10 )
      {
        v24 = (_QWORD *)v10[1];
        *v24 = i;
        v25 = (_QWORD *)i[1];
        *v25 = v23;
        result = (_QWORD *)v23[1];
        *result = v10;
        v23[1] = v25;
        i[1] = v24;
        v10[1] = result;
      }
    }
    v18[1] = v10;
LABEL_17:
    v6 = a1 + 3;
  }
  return result;
}
