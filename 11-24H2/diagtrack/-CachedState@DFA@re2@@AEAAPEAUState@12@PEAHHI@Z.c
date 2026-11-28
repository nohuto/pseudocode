/*
 * XREFs of ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x1801AF1C0
 * Callers:
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1801AF800 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x1801B06C0 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??$emplace@AEBQEAUState@DFA@re2@@@?$_Hash@V?$_Uset_traits@PEAUState@DFA@re2@@V?$_Uhash_compare@PEAUState@DFA@re2@@UStateHash@23@UStateEqual@23@@std@@V?$allocator@PEAUState@DFA@re2@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUState@DFA@re2@@@std@@@std@@@std@@_N@1@AEBQEAUState@DFA@re2@@@Z @ 0x1801AE330 (--$emplace@AEBQEAUState@DFA@re2@@@-$_Hash@V-$_Uset_traits@PEAUState@DFA@re2@@V-$_Uhash_compare@P.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

struct re2::DFA::State *__fastcall re2::DFA::CachedState(re2::DFA *this, int *a2, int a3, unsigned int a4)
{
  __int64 v4; // r14
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r10
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // rcx
  __int64 v21; // rcx
  int v22; // esi
  int v23; // edx
  void *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  char *v27; // rcx
  _QWORD *v28; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v29[16]; // [rsp+28h] [rbp-60h] BYREF
  char v30; // [rsp+38h] [rbp-50h] BYREF

  v4 = a3;
  v6 = 0LL;
  v7 = a4 + 83LL;
  if ( a3 > 0 )
  {
    v10 = 0LL;
    do
    {
      v11 = a2[v10++];
      v7 = v11 + __ROR8__(0xDC3EB94AF8AB4C93uLL * v7, 45);
    }
    while ( v10 < a3 );
  }
  v12 = *((_QWORD *)this + 13);
  v13 = *((_QWORD *)this + 11);
  v14 = 2LL * (*((_QWORD *)this + 16) & __ROR8__(0xDC3EB94AF8AB4C93uLL * v7, 45));
  v15 = *(_QWORD *)(v12 + 8 * v14 + 8);
  if ( v15 == v13 )
  {
LABEL_16:
    v15 = 0LL;
  }
  else
  {
    v16 = *(_QWORD *)(v12 + 8 * v14);
    while ( 1 )
    {
      v17 = *(_QWORD *)(v15 + 16);
      if ( &v30 == (char *)v17 )
        break;
      if ( a4 == *(_DWORD *)(v17 + 12) && (_DWORD)v4 == *(_DWORD *)(v17 + 8) )
      {
        v18 = 0LL;
        if ( (int)v4 <= 0 )
          break;
        v19 = a2;
        while ( *v19 == *(int *)((char *)v19 + *(_QWORD *)v17 - (_QWORD)a2) )
        {
          ++v18;
          ++v19;
          if ( v18 >= v4 )
            goto LABEL_17;
        }
      }
      if ( v15 == v16 )
        goto LABEL_16;
      v15 = *(_QWORD *)(v15 + 8);
    }
  }
LABEL_17:
  if ( !v15 )
    v15 = *((_QWORD *)this + 11);
  if ( v15 != v13 )
    return *(struct re2::DFA::State **)(v15 + 16);
  v21 = *((_QWORD *)this + 8);
  v22 = *(_DWORD *)(*(_QWORD *)this + 20LL) + 1;
  v23 = 4 * (v4 + 4 + 2 * v22);
  if ( v21 >= v23 + 40 )
  {
    *((_QWORD *)this + 8) = v21 - (v23 + 40);
    if ( (unsigned __int64)v23 < 0x1000 )
    {
      if ( v23 )
        v6 = operator new(v23);
    }
    else
    {
      if ( v23 + 39LL < (unsigned __int64)v23 )
        std::_Throw_bad_array_new_length();
      v24 = operator new(v23 + 39LL);
      if ( !v24 )
      {
        _o__invalid_parameter_noinfo_noreturn(v26, v25);
        __debugbreak();
      }
      v6 = (_QWORD *)(((unsigned __int64)v24 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v6 - 1) = v24;
    }
    v28 = v6;
    if ( v22 )
    {
      memset_0(v6 + 2, 0, 8LL * v22);
      if ( v22 > 0LL )
        memset_0(v6 + 2, 0, 8LL * v22);
    }
    v27 = (char *)&v6[v22 + 2];
    *v6 = v27;
    memmove_0(v27, a2, 4 * v4);
    *((_DWORD *)v6 + 2) = v4;
    *((_DWORD *)v6 + 3) = a4;
    std::_Hash<std::_Uset_traits<re2::DFA::State *,std::_Uhash_compare<re2::DFA::State *,re2::DFA::StateHash,re2::DFA::StateEqual>,std::allocator<re2::DFA::State *>,0>>::emplace<re2::DFA::State * const &>(
      (_QWORD *)this + 10,
      (__int64)v29,
      (__int64 *)&v28);
    return (struct re2::DFA::State *)v28;
  }
  else
  {
    *((_QWORD *)this + 8) = -1LL;
    return 0LL;
  }
}
