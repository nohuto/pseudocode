/*
 * XREFs of ??$_Find_last@PEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@1@AEBQEAUState@DFA@re2@@_K@Z @ 0x180211CD0
 * Callers:
 *     ??$emplace@AEBQEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@@std@@_N@1@AEBQEAUState@DFA@re2@@@Z @ 0x1802122F0 (--$emplace@AEBQEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::_Find_last<re2::DFA::State *>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4)
{
  _QWORD *v4; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // r9
  _QWORD *result; // rax
  __int64 v9; // r11
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rdx
  _DWORD *v14; // rax

  v4 = (_QWORD *)a1[1];
  v6 = (_QWORD *)(a1[3] + 16 * (a4 & a1[6]));
  v7 = (_QWORD *)v6[1];
  if ( v7 == v4 )
  {
    *a2 = v4;
    result = a2;
    a2[1] = 0LL;
  }
  else
  {
    v9 = *a3;
    v10 = (_QWORD *)*v6;
    while ( 1 )
    {
      v11 = v7[2];
      if ( v9 == v11 )
      {
LABEL_11:
        *a2 = *v7;
        result = a2;
        a2[1] = v7;
        return result;
      }
      if ( *(_DWORD *)(v9 + 12) == *(_DWORD *)(v11 + 12) )
      {
        v12 = *(_DWORD *)(v9 + 8);
        if ( v12 == *(_DWORD *)(v11 + 8) )
        {
          v13 = 0LL;
          if ( v12 <= 0 )
            goto LABEL_11;
          v14 = *(_DWORD **)v11;
          while ( *(_DWORD *)((char *)v14 + *(_QWORD *)v9 - *(_QWORD *)v11) == *v14 )
          {
            ++v13;
            ++v14;
            if ( v13 >= *(int *)(v9 + 8) )
              goto LABEL_11;
          }
        }
      }
      if ( v7 == v10 )
        break;
      v7 = (_QWORD *)v7[1];
    }
    result = a2;
    *a2 = v7;
    a2[1] = 0LL;
  }
  return result;
}
