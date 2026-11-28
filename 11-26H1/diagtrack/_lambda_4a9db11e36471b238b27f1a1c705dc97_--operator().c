/*
 * XREFs of _lambda_4a9db11e36471b238b27f1a1c705dc97_::operator() @ 0x18021BFE0
 * Callers:
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x18021FDB0 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x180216E60 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x180216FE0 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x180218BA0 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18021C490 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     strlen_0 @ 0x180228D8D (strlen_0.c)
 */

// Hidden C++ exception states: #wind=2
struct re2::CharClass *lambda_4a9db11e36471b238b27f1a1c705dc97_::operator()()
{
  const char **v0; // rax
  const char *v1; // r15
  size_t v2; // r13
  int v3; // r14d
  __int64 v4; // rdi
  const char **v5; // rsi
  const char *v6; // rbx
  size_t v7; // rax
  const struct re2::UGroup near *const *v8; // rdi
  int v9; // esi
  __int64 v10; // r14
  __int64 v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // esi
  __int64 v15; // r14
  __int64 v16; // rax
  int v17; // ebx
  __int64 v18; // rdx
  struct re2::CharClass *CharClass; // rdi
  void *v20; // rcx
  _QWORD *v21; // rbx
  void *v22; // rcx
  const char **v24; // [rsp+20h] [rbp-59h]
  _BYTE v25[16]; // [rsp+28h] [rbp-51h] BYREF
  void *v26[3]; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v27[10]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+27h] BYREF

  re2::CharClassBuilder::CharClassBuilder((re2::CharClassBuilder *)v25);
  v27[0] = "Lu";
  v27[1] = "Ll";
  v27[2] = "Lt";
  v27[3] = "Lm";
  v27[4] = "Lo";
  v27[5] = "Nl";
  v27[6] = "Mn";
  v27[7] = "Mc";
  v27[8] = "Nd";
  v27[9] = "Pc";
  v0 = (const char **)v27;
  v24 = (const char **)v27;
  do
  {
    v1 = *v0;
    if ( *v0 )
      v2 = strlen_0(*v0);
    else
      v2 = 0LL;
    v3 = 0;
    v4 = 0LL;
    if ( re2::num_unicode_groups <= 0 )
    {
LABEL_15:
      v8 = 0LL;
    }
    else
    {
      v5 = (const char **)&re2::unicode_groups;
      while ( 1 )
      {
        v6 = *v5;
        v7 = *v5 ? strlen_0(*v5) : 0LL;
        if ( v7 == v2 && (v6 == v1 || !v7 || !memcmp_0(v6, v1, v7)) )
          break;
        ++v3;
        ++v4;
        v5 += 6;
        if ( v4 >= re2::num_unicode_groups )
          goto LABEL_15;
      }
      v8 = &re2::unicode_groups + 6 * v3;
    }
    v9 = 0;
    if ( *((int *)v8 + 6) > 0 )
    {
      v10 = 0LL;
      do
      {
        v11 = *((_QWORD *)v8 + 2);
        v12 = *(unsigned __int16 *)(v10 + v11 + 2);
        v13 = *(unsigned __int16 *)(v10 + v11);
        if ( (unsigned int)v13 > 0xA || v12 < 0xA )
        {
          re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v25, v13, *(unsigned __int16 *)(v10 + v11 + 2));
        }
        else
        {
          if ( (unsigned int)v13 < 0xA )
            re2::CharClassBuilder::AddRangeFlags(v25, v13, 9LL, 0LL);
          if ( v12 > 0xA )
            re2::CharClassBuilder::AddRangeFlags(v25, 11LL, v12, 0LL);
        }
        ++v9;
        v10 += 4LL;
      }
      while ( v9 < *((_DWORD *)v8 + 6) );
    }
    v14 = 0;
    if ( *((int *)v8 + 10) > 0 )
    {
      v15 = 0LL;
      do
      {
        v16 = *((_QWORD *)v8 + 4);
        v17 = *(_DWORD *)(v15 + v16 + 4);
        v18 = *(unsigned int *)(v15 + v16);
        if ( (int)v18 > 10 || v17 < 10 )
        {
          re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v25, v18, v17);
        }
        else
        {
          if ( (int)v18 < 10 )
            re2::CharClassBuilder::AddRangeFlags(v25, v18, 9LL, 0LL);
          if ( v17 > 10 )
            re2::CharClassBuilder::AddRangeFlags(v25, 11LL, (unsigned int)v17, 0LL);
        }
        ++v14;
        v15 += 8LL;
      }
      while ( v14 < *((_DWORD *)v8 + 10) );
    }
    v0 = v24 + 1;
    v24 = v0;
  }
  while ( v0 != (const char **)&v28 );
  CharClass = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v25);
  v20 = v26[0];
  v21 = (_QWORD *)*((_QWORD *)v26[0] + 1);
  if ( !*((_BYTE *)v21 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
        (__int64)v26,
        (__int64)v26,
        v21[2]);
      v22 = v21;
      v21 = (_QWORD *)*v21;
      operator delete(v22, (const struct std::nothrow_t *)0x28);
    }
    while ( !*((_BYTE *)v21 + 25) );
    v20 = v26[0];
  }
  operator delete(v20, (const struct std::nothrow_t *)0x28);
  return CharClass;
}
