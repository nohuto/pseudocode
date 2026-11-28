/*
 * XREFs of ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x1801B5460
 * Callers:
 *     re2::AddUGroup @ 0x1801B8790 (re2--AddUGroup.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB5C0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x1801A27D0 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ??$_Emplace_reallocate@URuneRange@re2@@@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAPEAURuneRange@re2@@QEAU23@$$QEAU23@@Z @ 0x1801B3250 (--$_Emplace_reallocate@URuneRange@re2@@@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@s.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x1801B3420 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ??$_Reallocate@$0A@@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@AEAAXAEA_K@Z @ 0x1801B3480 (--$_Reallocate@$0A@@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@AEAAXAEA_K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@@2@QEAU32@@Z @ 0x1801B7500 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU-$_Tree_node.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall re2::CharClassBuilder::Negate(re2::CharClassBuilder *this, __int64 a2)
{
  _BYTE *v3; // rsi
  __int64 v4; // rax
  bool v5; // zf
  unsigned __int64 v6; // rax
  char *v7; // r15
  __int64 *v8; // rbx
  _BYTE *v9; // rdi
  __int64 **v10; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 **v13; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  _QWORD *v16; // r14
  _QWORD *v17; // rbx
  void *v18; // rcx
  unsigned __int64 v19; // r12
  _QWORD *v20; // r13
  unsigned __int64 v21; // rdi
  int *v22; // rbx
  _QWORD *v23; // r14
  __int64 *v24; // rax
  _QWORD *v25; // rcx
  int v26; // edx
  _QWORD *v27; // rax
  const struct std::nothrow_t *v28; // rsi
  char *v29; // rax
  __int64 *v30; // [rsp+30h] [rbp-40h] BYREF
  int v31; // [rsp+38h] [rbp-38h]
  void *v32[2]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE *v33; // [rsp+60h] [rbp-10h]
  unsigned __int64 v35; // [rsp+B8h] [rbp+48h] BYREF

  *(_OWORD *)v32 = 0LL;
  v3 = 0LL;
  v33 = 0LL;
  v4 = *((_QWORD *)this + 3);
  v5 = v4 == -1;
  v6 = v4 + 1;
  v35 = v6;
  if ( !v5 )
  {
    if ( v6 > 0x1FFFFFFFFFFFFFFFLL )
      std::vector<re2::Prog::Inst>::_Xlength();
    std::vector<re2::RuneRange>::_Reallocate<0>((__int64)v32, (__int64 *)&v35);
    v3 = v33;
  }
  v7 = (char *)this + 16;
  v8 = **(__int64 ***)v7;
  if ( v8 == *(__int64 **)v7 )
  {
    LODWORD(v35) = 0;
    v9 = v32[1];
    goto LABEL_30;
  }
  LODWORD(a2) = 0;
  if ( *((_DWORD *)v8 + 7) )
    goto LABEL_16;
  a2 = (unsigned int)(*((_DWORD *)v8 + 8) + 1);
  v10 = (__int64 **)v8[2];
  if ( *((_BYTE *)v10 + 25) )
  {
    for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
    {
      if ( v8 != (__int64 *)i[2] )
        break;
      v8 = i;
    }
    v8 = i;
  }
  else
  {
    v8 = (__int64 *)v8[2];
    for ( j = *v10; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      v8 = j;
  }
  if ( v8 != *(__int64 **)v7 )
  {
LABEL_16:
    v9 = v32[1];
    do
    {
      v35 = __PAIR64__(*((_DWORD *)v8 + 7) - 1, a2);
      if ( v9 == v3 )
      {
        std::vector<re2::RuneRange>::_Emplace_reallocate<re2::RuneRange>((const void **)v32, v9, &v35);
        v3 = v33;
        v9 = v32[1];
      }
      else
      {
        *(_QWORD *)v9 = v35;
        v9 += 8;
        v32[1] = v9;
      }
      a2 = (unsigned int)(*((_DWORD *)v8 + 8) + 1);
      v13 = (__int64 **)v8[2];
      if ( *((_BYTE *)v13 + 25) )
      {
        for ( k = (__int64 *)v8[1]; !*((_BYTE *)k + 25); k = (__int64 *)k[1] )
        {
          if ( v8 != (__int64 *)k[2] )
            break;
          v8 = k;
        }
        v8 = k;
      }
      else
      {
        v8 = (__int64 *)v8[2];
        for ( m = *v13; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v8 = m;
      }
    }
    while ( v8 != *(__int64 **)v7 );
  }
  else
  {
    v9 = v32[1];
  }
  if ( (int)a2 <= 1114111 )
  {
    LODWORD(v35) = a2;
LABEL_30:
    HIDWORD(v35) = 1114111;
    if ( v9 == v3 )
    {
      std::vector<re2::RuneRange>::_Emplace_reallocate<re2::RuneRange>((const void **)v32, v9, &v35);
      v9 = v32[1];
      v3 = v33;
    }
    else
    {
      *(_QWORD *)v9 = v35;
      v9 += 8;
      v32[1] = v9;
    }
  }
  v16 = *(_QWORD **)v7;
  v17 = *(_QWORD **)(*(_QWORD *)v7 + 8LL);
  while ( !*((_BYTE *)v17 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
      (__int64)v7,
      (__int64)v7,
      v17[2]);
    v18 = v17;
    v17 = (_QWORD *)*v17;
    operator delete(v18, (const struct std::nothrow_t *)0x28);
  }
  v16[1] = v16;
  *v16 = v16;
  v16[2] = v16;
  *((_QWORD *)v7 + 1) = 0LL;
  v19 = 0LL;
  v20 = v32[0];
  v21 = (v9 - (char *)v32[0]) >> 3;
  if ( v21 )
  {
    v22 = (int *)v32[0];
    do
    {
      v23 = *(_QWORD **)v7;
      v24 = *(__int64 **)(*(_QWORD *)v7 + 8LL);
      v30 = v24;
      v31 = 0;
      v25 = v23;
      if ( !*((_BYTE *)v24 + 25) )
      {
        v26 = *v22;
        do
        {
          v30 = v24;
          if ( *((_DWORD *)v24 + 8) >= v26 )
          {
            v31 = 1;
            v25 = v24;
            v24 = (__int64 *)*v24;
          }
          else
          {
            v31 = 0;
            v24 = (__int64 *)v24[2];
          }
        }
        while ( !*((_BYTE *)v24 + 25) );
      }
      if ( *((_BYTE *)v25 + 25) || v22[1] < *((_DWORD *)v25 + 7) )
      {
        if ( *((_QWORD *)v7 + 1) == 0x666666666666666LL )
          std::_Throw_tree_length_error();
        v27 = operator new(0x28uLL);
        *(_QWORD *)((char *)v27 + 28) = *(_QWORD *)v22;
        *v27 = v23;
        v27[1] = v23;
        v27[2] = v23;
        *((_WORD *)v27 + 12) = 0;
        std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Insert_node(v7, &v30);
      }
      ++v19;
      v22 += 2;
      a2 = 0x666666666666666LL;
    }
    while ( v19 < v21 );
  }
  *(_DWORD *)this = ~*(_DWORD *)this & 0x3FFFFFF;
  *((_DWORD *)this + 1) = ~*((_DWORD *)this + 1) & 0x3FFFFFF;
  *((_DWORD *)this + 2) = 1114112 - *((_DWORD *)this + 2);
  if ( v20 )
  {
    v28 = (const struct std::nothrow_t *)((v3 - (_BYTE *)v20) & 0xFFFFFFFFFFFFFFF8uLL);
    v29 = (char *)v20;
    if ( (unsigned __int64)v28 >= 0x1000 )
    {
      v28 = (const struct std::nothrow_t *)((char *)v28 + 39);
      v20 = (_QWORD *)*(v20 - 1);
      if ( (unsigned __int64)(v29 - (char *)v20 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(this, a2);
        __debugbreak();
      }
    }
    operator delete(v20, v28);
  }
}
