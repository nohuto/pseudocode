/*
 * XREFs of ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620
 * Callers:
 *     ?AddCharClass@CharClassBuilder@re2@@QEAAXPEAV12@@Z @ 0x180217580 (-AddCharClass@CharClassBuilder@re2@@QEAAXPEAV12@@Z.c)
 *     _lambda_4a9db11e36471b238b27f1a1c705dc97_::operator() @ 0x18021BFE0 (_lambda_4a9db11e36471b238b27f1a1c705dc97_--operator().c)
 *     re2::AddFoldedRange @ 0x18021C2D0 (re2--AddFoldedRange.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18021C490 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x18021C520 (re2--AddUGroup.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z @ 0x180220680 (-PushLiteral@ParseState@Regexp@re2@@QEAA_NH@Z.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802211E0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@std@@_N@1@$$QEAURuneRange@re2@@@Z @ 0x180216EC0 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRa.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18021ADD0 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAPEAU-.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@2@V32@@Z @ 0x18021B6C0 (-erase@-$_Tree@V-$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V-$allocator@URuneRange@re2@@@st.c)
 */

char __fastcall re2::CharClassBuilder::AddRange(re2::CharClassBuilder *this, int a2, int a3)
{
  int v3; // edi
  int v4; // ebx
  int v6; // r9d
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  __int64 *v10; // r9
  __int64 *v11; // rdx
  __int64 *v12; // rcx
  char v13; // r10
  __int64 *v14; // rax
  int v15; // eax
  __int64 *v16; // r8
  int v17; // ecx
  __int64 *v18; // rdx
  int v19; // ecx
  __int64 *v20; // r8
  __int64 *i; // rax
  __int64 *v22; // rdx
  __int64 *v23; // rax
  __int64 *j; // rcx
  __int64 *v25; // rdx
  __int64 **v26; // rcx
  __int64 *k; // rcx
  __int64 *m; // rcx
  void *v29; // rax
  int v30; // eax
  _BYTE v32[24]; // [rsp+20h] [rbp-18h] BYREF
  int v33; // [rsp+58h] [rbp+20h] BYREF
  int v34; // [rsp+5Ch] [rbp+24h]

  v3 = a3;
  v4 = a2;
  if ( a3 < a2 )
    return 0;
  if ( a2 <= 122 && a3 >= 65 )
  {
    v6 = a2;
    v7 = a3;
    if ( a2 < 65 )
      v6 = 65;
    if ( a3 > 90 )
      v7 = 90;
    if ( v6 <= v7 )
      *(_DWORD *)this |= ((1 << (v7 - v6 + 1)) - 1) << (v6 - 65);
    v8 = a2;
    if ( a2 < 97 )
      v8 = 97;
    v9 = a3;
    if ( a3 > 122 )
      v9 = 122;
    if ( v8 <= v9 )
      *((_DWORD *)this + 1) |= ((1 << (v9 - v8 + 1)) - 1) << (v8 - 97);
  }
  v10 = (__int64 *)*((_QWORD *)this + 2);
  v11 = v10;
  v12 = (__int64 *)v10[1];
  v13 = *((_BYTE *)v12 + 25);
  if ( !v13 )
  {
    v14 = (__int64 *)v10[1];
    do
    {
      if ( *((_DWORD *)v14 + 8) >= v4 )
        v11 = v14;
      else
        v14 += 2;
      v14 = (__int64 *)*v14;
    }
    while ( !*((_BYTE *)v14 + 25) );
  }
  if ( !*((_BYTE *)v11 + 25) && v4 >= *((_DWORD *)v11 + 7) && v11 != v10 && a3 <= *((_DWORD *)v11 + 8) )
    return 0;
  if ( v4 > 0 )
  {
    v15 = v4 - 1;
    v16 = (__int64 *)*((_QWORD *)this + 2);
    if ( !v13 )
    {
      do
      {
        if ( *((_DWORD *)v12 + 8) >= v15 )
          v16 = v12;
        else
          v12 += 2;
        v12 = (__int64 *)*v12;
      }
      while ( !*((_BYTE *)v12 + 25) );
    }
    if ( !*((_BYTE *)v16 + 25) && v15 >= *((_DWORD *)v16 + 7) && v16 != v10 )
    {
      v17 = *((_DWORD *)v16 + 8);
      v4 = *((_DWORD *)v16 + 7);
      if ( v17 > v3 )
        v3 = *((_DWORD *)v16 + 8);
      *((_DWORD *)this + 2) += *((_DWORD *)v16 + 7) - v17 - 1;
      std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::erase(
        (char *)this + 16,
        &v33);
    }
  }
  if ( v3 < 1114111 )
  {
    v18 = (__int64 *)*((_QWORD *)this + 2);
    v19 = v3 + 1;
    v20 = v18;
    for ( i = (__int64 *)v18[1]; !*((_BYTE *)i + 25); i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 8) >= v19 )
        v20 = i;
      else
        i += 2;
    }
    if ( !*((_BYTE *)v20 + 25) && v19 >= *((_DWORD *)v20 + 7) && v20 != v18 )
    {
      v3 = *((_DWORD *)v20 + 8);
      *((_DWORD *)this + 2) += *((_DWORD *)v20 + 7) - v3 - 1;
      std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::erase(
        (char *)this + 16,
        &v33);
    }
  }
  while ( 1 )
  {
    v22 = (__int64 *)*((_QWORD *)this + 2);
    v23 = v22;
    for ( j = (__int64 *)v22[1]; !*((_BYTE *)j + 25); j = (__int64 *)*j )
    {
      if ( *((_DWORD *)j + 8) >= v4 )
        v23 = j;
      else
        j += 2;
    }
    if ( *((_BYTE *)v23 + 25) || v3 < *((_DWORD *)v23 + 7) || v23 == v22 )
      break;
    *((_DWORD *)this + 2) = *((_DWORD *)this + 2) - 1 + *((_DWORD *)v23 + 7) - *((_DWORD *)v23 + 8);
    v25 = v23;
    v26 = (__int64 **)v23[2];
    if ( *((_BYTE *)v26 + 25) )
    {
      for ( k = (__int64 *)v23[1]; !*((_BYTE *)k + 25); k = (__int64 *)k[1] )
      {
        if ( v23 != (__int64 *)k[2] )
          break;
        v23 = k;
      }
    }
    else
    {
      for ( m = *v26; !*((_BYTE *)m + 25); m = (__int64 *)*m )
        ;
    }
    v29 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Extract(
                    (char *)this + 16,
                    v25);
    operator delete(v29, (const struct std::nothrow_t *)0x28);
  }
  v30 = *((_DWORD *)this + 2);
  v33 = v4;
  v34 = v3;
  *((_DWORD *)this + 2) = v30 + 1 + v3 - v4;
  std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::insert<0,0>(
    (__int64 *)this + 2,
    (__int64)v32,
    &v33);
  return 1;
}
