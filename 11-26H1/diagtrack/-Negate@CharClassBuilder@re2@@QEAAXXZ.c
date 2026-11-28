/*
 * XREFs of ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x180219200
 * Callers:
 *     re2::AddUGroup @ 0x18021C520 (re2--AddUGroup.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlength@?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ @ 0x180206530 (-_Xlength@-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@std@@CAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x180216E60 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@@2@QEAU32@@Z @ 0x18021B390 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU-$_Tree_node.c)
 *     ?push_back@?$vector@URuneRange@re2@@V?$allocator@URuneRange@re2@@@std@@@std@@QEAAX$$QEAURuneRange@re2@@@Z @ 0x18021B800 (-push_back@-$vector@URuneRange@re2@@V-$allocator@URuneRange@re2@@@std@@@std@@QEAAX$$QEAURuneRang.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall re2::CharClassBuilder::Negate(re2::CharClassBuilder *this)
{
  re2::CharClassBuilder *v1; // r12
  char *v2; // rdx
  unsigned __int64 v3; // rax
  __int64 v4; // rbx
  char *v5; // rsi
  void *v6; // rcx
  const struct std::nothrow_t *v7; // rdx
  __int64 *v8; // rdi
  _QWORD *v9; // r13
  _QWORD *v10; // r9
  _QWORD *v11; // rbx
  int v12; // r8d
  int v13; // r8d
  __int64 **v14; // rcx
  __int64 i; // rax
  __int64 *j; // rcx
  __int64 v17; // r14
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // r12
  __int64 *v22; // rdx
  char *v23; // rcx
  char *v24; // r8
  void *v25; // rcx
  const struct std::nothrow_t *v26; // rdx
  __int64 **v27; // rcx
  __int64 k; // rax
  __int64 *m; // rcx
  __int64 v30; // rbx
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  __int64 v34; // r15
  char *v35; // rsi
  __int64 *v36; // rdx
  char *v37; // rcx
  char *v38; // r8
  void *v39; // rcx
  const struct std::nothrow_t *v40; // rdx
  _QWORD *v41; // rdi
  _QWORD *v42; // rbx
  void *v43; // rcx
  unsigned __int64 v44; // rbx
  _BYTE *v45; // r15
  _BYTE *v46; // r11
  char *v47; // rsi
  int *v48; // r14
  __int64 v49; // rdi
  __int64 *v50; // r9
  BOOL v51; // edx
  __int64 *v52; // r10
  int v53; // r8d
  __int64 *v54; // rax
  int v55; // ecx
  _QWORD *v56; // rax
  const struct std::nothrow_t *v57; // rdx
  _BYTE *v58; // rax
  __int64 *v59; // [rsp+40h] [rbp-40h] BYREF
  BOOL v60; // [rsp+48h] [rbp-38h]
  int v61; // [rsp+4Ch] [rbp-34h]
  void *Src[2]; // [rsp+60h] [rbp-20h] BYREF
  char *v63; // [rsp+70h] [rbp-10h]
  __int64 v64; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v65; // [rsp+C8h] [rbp+48h]

  v64 = (__int64)this;
  v1 = this;
  *(_OWORD *)Src = 0LL;
  v2 = 0LL;
  v63 = 0LL;
  v3 = *((_QWORD *)this + 3) + 1LL;
  if ( *((_QWORD *)this + 3) == -1LL )
  {
    v8 = (__int64 *)Src[1];
    v5 = (char *)Src[0];
  }
  else
  {
    if ( v3 > 0x1FFFFFFFFFFFFFFFLL )
      goto LABEL_85;
    v4 = 8 * v3;
    v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v3);
    memmove_0(v5, Src[0], (char *)Src[1] - (char *)Src[0]);
    v6 = Src[0];
    if ( Src[0] )
    {
      v7 = (const struct std::nothrow_t *)((v63 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      if ( (unsigned __int64)v7 >= 0x1000 )
      {
        v7 = (const struct std::nothrow_t *)((char *)v7 + 39);
        v6 = (void *)*((_QWORD *)Src[0] - 1);
        if ( (unsigned __int64)((char *)Src[0] - (char *)v6 - 8) > 0x1F )
LABEL_60:
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      operator delete(v6, v7);
    }
    Src[0] = v5;
    v8 = (__int64 *)v5;
    Src[1] = v5;
    v2 = &v5[v4];
    v63 = &v5[v4];
  }
  v9 = (_QWORD *)((char *)v1 + 16);
  v10 = (_QWORD *)*((_QWORD *)v1 + 2);
  v11 = (_QWORD *)*v10;
  if ( (_QWORD *)*v10 == v10 )
  {
    v64 = 0x10FFFF00000000LL;
    std::vector<re2::RuneRange>::push_back(Src, &v64);
    goto LABEL_63;
  }
  v12 = 0;
  if ( *((_DWORD *)v11 + 7) )
    goto LABEL_43;
  v13 = *((_DWORD *)v11 + 8);
  v14 = (__int64 **)v11[2];
  if ( *((_BYTE *)v14 + 25) )
  {
    for ( i = v11[1]; !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 8) )
    {
      if ( v11 != *(_QWORD **)(i + 16) )
        break;
      v11 = (_QWORD *)i;
    }
    v11 = (_QWORD *)i;
  }
  else
  {
    v11 = (_QWORD *)v11[2];
    for ( j = *v14; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      v11 = j;
  }
  v12 = v13 + 1;
  if ( v11 != v10 )
  {
LABEL_43:
    do
    {
      LODWORD(v65) = v12;
      HIDWORD(v65) = *((_DWORD *)v11 + 7) - 1;
      if ( v8 == (__int64 *)v2 )
      {
        v17 = ((char *)v8 - v5) >> 3;
        if ( v17 == 0x1FFFFFFFFFFFFFFFLL )
          goto LABEL_85;
        v18 = v17 + 1;
        v19 = (v2 - v5) >> 3;
        if ( v19 <= 0x1FFFFFFFFFFFFFFFLL - (v19 >> 1) )
        {
          v20 = v17 + 1;
          if ( (v19 >> 1) + v19 >= v18 )
            v20 = (v19 >> 1) + v19;
          if ( v20 > 0x1FFFFFFFFFFFFFFFLL )
            goto LABEL_84;
        }
        else
        {
          v20 = 0x1FFFFFFFFFFFFFFFLL;
        }
        v21 = 8 * v20;
        v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v20);
        *(_QWORD *)&v5[8 * v17] = v65;
        v22 = (__int64 *)Src[0];
        v23 = v5;
        if ( v8 == Src[1] )
        {
          v24 = (char *)((char *)Src[1] - (char *)Src[0]);
        }
        else
        {
          memmove_0(v5, Src[0], (char *)v8 - (char *)Src[0]);
          v24 = (char *)((char *)Src[1] - (char *)v8);
          v23 = &v5[8 * v17 + 8];
          v22 = v8;
        }
        memmove_0(v23, v22, (size_t)v24);
        v25 = Src[0];
        if ( Src[0] )
        {
          v26 = (const struct std::nothrow_t *)((v63 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL);
          if ( (unsigned __int64)v26 >= 0x1000 )
          {
            v26 = (const struct std::nothrow_t *)((char *)v26 + 39);
            v25 = (void *)*((_QWORD *)Src[0] - 1);
            if ( (unsigned __int64)((char *)Src[0] - (char *)v25 - 8) > 0x1F )
              goto LABEL_60;
          }
          operator delete(v25, v26);
        }
        Src[0] = v5;
        v8 = (__int64 *)&v5[8 * v18];
        v2 = &v5[v21];
        v63 = &v5[v21];
      }
      else
      {
        *v8 = v65;
        v8 = (__int64 *)((char *)Src[1] + 8);
        v2 = v63;
        v5 = (char *)Src[0];
      }
      Src[1] = v8;
      v12 = *((_DWORD *)v11 + 8) + 1;
      v27 = (__int64 **)v11[2];
      if ( *((_BYTE *)v27 + 25) )
      {
        for ( k = v11[1]; !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 8) )
        {
          if ( v11 != *(_QWORD **)(k + 16) )
            break;
          v11 = (_QWORD *)k;
        }
        v11 = (_QWORD *)k;
      }
      else
      {
        v11 = (_QWORD *)v11[2];
        for ( m = *v27; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v11 = m;
      }
    }
    while ( v11 != (_QWORD *)*v9 );
    v1 = (re2::CharClassBuilder *)v64;
  }
  if ( v12 > 1114111 )
    goto LABEL_63;
  v64 = (unsigned int)v12 | 0x10FFFF00000000LL;
  if ( v8 != (__int64 *)v2 )
  {
    *v8 = v64;
    Src[1] = (char *)Src[1] + 8;
    goto LABEL_63;
  }
  v30 = ((char *)v8 - v5) >> 3;
  if ( v30 == 0x1FFFFFFFFFFFFFFFLL )
LABEL_85:
    std::vector<re2::Prog::Inst>::_Xlength();
  v31 = v30 + 1;
  v32 = (v2 - v5) >> 3;
  if ( v32 <= 0x1FFFFFFFFFFFFFFFLL - (v32 >> 1) )
  {
    v33 = v30 + 1;
    if ( v32 + (v32 >> 1) >= v31 )
      v33 = v32 + (v32 >> 1);
    if ( v33 > 0x1FFFFFFFFFFFFFFFLL )
LABEL_84:
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v33 = 0x1FFFFFFFFFFFFFFFLL;
  }
  v34 = 8 * v33;
  v35 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8 * v33);
  *(_QWORD *)&v35[8 * v30] = v64;
  v36 = (__int64 *)Src[0];
  v37 = v35;
  if ( v8 == Src[1] )
  {
    v38 = (char *)((char *)Src[1] - (char *)Src[0]);
  }
  else
  {
    memmove_0(v35, Src[0], (char *)v8 - (char *)Src[0]);
    v38 = (char *)((char *)Src[1] - (char *)v8);
    v37 = &v35[8 * v30 + 8];
    v36 = v8;
  }
  memmove_0(v37, v36, (size_t)v38);
  v39 = Src[0];
  if ( Src[0] )
  {
    v40 = (const struct std::nothrow_t *)((v63 - (char *)Src[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (unsigned __int64)v40 >= 0x1000 )
    {
      v40 = (const struct std::nothrow_t *)((char *)v40 + 39);
      v39 = (void *)*((_QWORD *)Src[0] - 1);
      if ( (unsigned __int64)((char *)Src[0] - (char *)v39 - 8) > 0x1F )
        goto LABEL_60;
    }
    operator delete(v39, v40);
  }
  Src[0] = v35;
  Src[1] = &v35[8 * v31];
  v63 = &v35[v34];
LABEL_63:
  v41 = (_QWORD *)*v9;
  v42 = *(_QWORD **)(*v9 + 8LL);
  while ( !*((_BYTE *)v42 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
      (__int64)v9,
      (__int64)v9,
      v42[2]);
    v43 = v42;
    v42 = (_QWORD *)*v42;
    operator delete(v43, (const struct std::nothrow_t *)0x28);
  }
  v41[1] = v41;
  *v41 = v41;
  v41[2] = v41;
  v9[1] = 0LL;
  v44 = 0LL;
  v45 = Src[1];
  v46 = Src[0];
  if ( ((char *)Src[1] - (char *)Src[0]) >> 3 )
  {
    v47 = (char *)v1 + 16;
    do
    {
      v48 = (int *)&v46[8 * v44];
      v49 = *(_QWORD *)v47;
      v50 = *(__int64 **)(*(_QWORD *)v47 + 8LL);
      v51 = 0;
      v52 = *(__int64 **)v47;
      if ( !*((_BYTE *)v50 + 25) )
      {
        v53 = *v48;
        v54 = *(__int64 **)(*(_QWORD *)v47 + 8LL);
        do
        {
          v50 = v54;
          v55 = *((_DWORD *)v54 + 8);
          if ( v55 >= v53 )
            v52 = v54;
          else
            v54 += 2;
          v51 = v55 >= v53;
          v54 = (__int64 *)*v54;
        }
        while ( !*((_BYTE *)v54 + 25) );
      }
      v59 = v50;
      v60 = v51;
      v61 = HIDWORD(Src[1]);
      if ( *((_BYTE *)v52 + 25) || v48[1] < *((_DWORD *)v52 + 7) )
      {
        if ( *((_QWORD *)v1 + 3) == 0x666666666666666LL )
          std::_Throw_tree_length_error();
        v56 = operator new(0x28uLL);
        *(_QWORD *)((char *)v56 + 28) = *(_QWORD *)v48;
        *v56 = v49;
        v56[1] = v49;
        v56[2] = v49;
        *((_WORD *)v56 + 12) = 0;
        std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Insert_node((char *)v1 + 16, &v59);
        v45 = Src[1];
        v46 = Src[0];
      }
      ++v44;
    }
    while ( v44 < (v45 - v46) >> 3 );
  }
  *(_DWORD *)v1 = ~*(_DWORD *)v1 & 0x3FFFFFF;
  *((_DWORD *)v1 + 1) = ~*((_DWORD *)v1 + 1) & 0x3FFFFFF;
  *((_DWORD *)v1 + 2) = 1114112 - *((_DWORD *)v1 + 2);
  if ( v46 )
  {
    v57 = (const struct std::nothrow_t *)((v63 - v46) & 0xFFFFFFFFFFFFFFF8uLL);
    v58 = v46;
    if ( (unsigned __int64)v57 >= 0x1000 )
    {
      v57 = (const struct std::nothrow_t *)((char *)v57 + 39);
      v46 = (_BYTE *)*((_QWORD *)v46 - 1);
      if ( (unsigned __int64)(v58 - v46 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v46, v57);
  }
}
