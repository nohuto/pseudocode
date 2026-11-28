/*
 * XREFs of ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x180213160
 * Callers:
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1802137B0 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x180214620 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$emplace@AEBQEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@@std@@_N@1@AEBQEAUState@DFA@re2@@@Z @ 0x1802122F0 (--$emplace@AEBQEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

struct re2::DFA::State *__fastcall re2::DFA::CachedState(re2::DFA *this, int *a2, int a3, unsigned int a4)
{
  __int64 v4; // rbp
  _QWORD *v5; // r12
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 i; // rdx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r11
  __int64 v18; // rcx
  __int64 v19; // rdx
  int *v20; // rax
  int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rax
  _DWORD *v25; // rbx
  char *v26; // rcx
  _DWORD *v27; // [rsp+20h] [rbp-68h] BYREF
  char v28; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v29[80]; // [rsp+38h] [rbp-50h] BYREF

  v4 = a3;
  v5 = (_QWORD *)((char *)this + 80);
  v6 = 0LL;
  v7 = a4 + 83LL;
  if ( a3 > 0 )
  {
    for ( i = 0LL; i < a3; v7 = __ROR8__(0xDC3EB94AF8AB4C93uLL * v7, 45) + a2[i++] )
      ;
  }
  v12 = *((_QWORD *)this + 11);
  v13 = __ROR8__(0xDC3EB94AF8AB4C93uLL * v7, 45) & *((_QWORD *)this + 16);
  v14 = *((_QWORD *)this + 13);
  v15 = 2 * v13;
  v16 = *(_QWORD *)(v14 + 8 * v15 + 8);
  if ( v16 != v12 )
  {
    v17 = *(_QWORD *)(v14 + 8 * v15);
    while ( 1 )
    {
      v18 = *(_QWORD *)(v16 + 16);
      if ( &v28 == (char *)v18 )
        break;
      if ( __PAIR64__(a4, a3) == *(_QWORD *)(v18 + 8) )
      {
        v19 = 0LL;
        if ( a3 <= 0 )
          break;
        v20 = a2;
        while ( *v20 == *(int *)((char *)v20 + *(_QWORD *)v18 - (_QWORD)a2) )
        {
          ++v19;
          ++v20;
          if ( v19 >= a3 )
            goto LABEL_12;
        }
      }
      if ( v16 == v17 )
        goto LABEL_13;
      v16 = *(_QWORD *)(v16 + 8);
    }
LABEL_12:
    v6 = v16;
  }
LABEL_13:
  if ( !v6 )
    v6 = *((_QWORD *)this + 11);
  if ( v6 != v12 )
    return *(struct re2::DFA::State **)(v6 + 16);
  v22 = *(_DWORD *)(*(_QWORD *)this + 20LL) + 1;
  v23 = 4 * (a3 + 2 * v22) + 56;
  v24 = *((_QWORD *)this + 8);
  if ( v24 >= v23 )
  {
    *((_QWORD *)this + 8) = v24 - v23;
    v25 = std::_Allocate<16,std::_Default_allocate_traits>(4 * (a3 + 2 * v22) + 16);
    v27 = v25;
    if ( v22 )
    {
      memset_0(v25 + 4, 0, 8LL * v22);
      if ( v22 > 0LL )
        memset_0(v25 + 4, 0, 8LL * v22);
    }
    v26 = (char *)&v25[2 * v22 + 4];
    *(_QWORD *)v25 = v26;
    memmove_0(v26, a2, 4 * v4);
    v25[2] = v4;
    v25[3] = a4;
    std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::emplace<re2::DFA::State * const &>(
      v5,
      (__int64)v29,
      (__int64 *)&v27);
    return (struct re2::DFA::State *)v27;
  }
  else
  {
    *((_QWORD *)this + 8) = -1LL;
    return 0LL;
  }
}
