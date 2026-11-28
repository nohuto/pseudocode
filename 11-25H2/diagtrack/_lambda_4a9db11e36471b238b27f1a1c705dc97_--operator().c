/*
 * XREFs of _lambda_4a9db11e36471b238b27f1a1c705dc97_::operator() @ 0x1801B80A0
 * Callers:
 *     ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1801BBE50 (-ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x1801B32C0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x1801B3570 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1801B3BE0 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x1801B4CB0 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1801B85A0 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     memcmp_0 @ 0x1801C5D6D (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
struct re2::CharClass *lambda_4a9db11e36471b238b27f1a1c705dc97_::operator()()
{
  __int64 *v0; // rax
  int v1; // r13d
  _BYTE *v2; // r14
  __int64 v3; // rbx
  int v4; // r15d
  __int64 v5; // rsi
  const void **v6; // rdi
  _BYTE *v7; // rcx
  size_t v8; // r8
  const struct re2::UGroup near *const *v9; // rdi
  int v10; // esi
  __int64 v11; // r14
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  int v15; // esi
  __int64 v16; // r14
  __int64 v17; // rax
  int v18; // ebx
  __int64 v19; // rdx
  struct re2::CharClass *CharClass; // rdi
  void *v21; // rcx
  _QWORD *v22; // rbx
  void *v23; // rcx
  __int64 *v25; // [rsp+20h] [rbp-59h]
  _BYTE v26[16]; // [rsp+28h] [rbp-51h] BYREF
  void *v27[3]; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v28[10]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+27h] BYREF

  re2::CharClassBuilder::CharClassBuilder((re2::CharClassBuilder *)v26);
  v28[0] = "Lu";
  v28[1] = "Ll";
  v28[2] = "Lt";
  v28[3] = "Lm";
  v28[4] = "Lo";
  v28[5] = "Nl";
  v28[6] = "Mn";
  v28[7] = "Mc";
  v28[8] = "Nd";
  v28[9] = "Pc";
  v0 = v28;
  v25 = v28;
  v1 = re2::num_unicode_groups;
  do
  {
    v2 = (_BYTE *)*v0;
    if ( *v0 )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( v2[v3] );
    }
    else
    {
      v3 = 0LL;
    }
    v4 = 0;
    v5 = 0LL;
    if ( v1 <= 0 )
    {
LABEL_17:
      v9 = 0LL;
    }
    else
    {
      v6 = (const void **)&re2::unicode_groups;
      while ( 1 )
      {
        v7 = *v6;
        if ( *v6 )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( v7[v8] );
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8 == v3 && (v7 == v2 || !v8 || !memcmp_0(v7, v2, v8)) )
          break;
        ++v4;
        ++v5;
        v6 += 6;
        if ( v5 >= v1 )
          goto LABEL_17;
      }
      v9 = &re2::unicode_groups + 6 * v4;
    }
    v10 = 0;
    if ( *((int *)v9 + 6) > 0 )
    {
      v11 = 0LL;
      do
      {
        v12 = *((_QWORD *)v9 + 2);
        v13 = *(unsigned __int16 *)(v11 + v12 + 2);
        v14 = *(unsigned __int16 *)(v11 + v12);
        if ( (unsigned int)v14 > 0xA || v13 < 0xA )
        {
          re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v26, v14, *(unsigned __int16 *)(v11 + v12 + 2));
        }
        else
        {
          if ( (unsigned int)v14 < 0xA )
            re2::CharClassBuilder::AddRangeFlags(v26, v14, 9LL);
          if ( v13 > 0xA )
            re2::CharClassBuilder::AddRangeFlags(v26, 11LL, v13);
        }
        ++v10;
        v11 += 4LL;
      }
      while ( v10 < *((_DWORD *)v9 + 6) );
      v1 = re2::num_unicode_groups;
    }
    v15 = 0;
    if ( *((int *)v9 + 10) > 0 )
    {
      v16 = 0LL;
      do
      {
        v17 = *((_QWORD *)v9 + 4);
        v18 = *(_DWORD *)(v17 + v16 + 4);
        v19 = *(unsigned int *)(v17 + v16);
        if ( (int)v19 > 10 || v18 < 10 )
        {
          re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v26, v19, v18);
        }
        else
        {
          if ( (int)v19 < 10 )
            re2::CharClassBuilder::AddRangeFlags(v26, v19, 9LL);
          if ( v18 > 10 )
            re2::CharClassBuilder::AddRangeFlags(v26, 11LL, (unsigned int)v18);
        }
        ++v15;
        v16 += 8LL;
      }
      while ( v15 < *((_DWORD *)v9 + 10) );
      v1 = re2::num_unicode_groups;
    }
    v0 = v25 + 1;
    v25 = v0;
  }
  while ( v0 != &v29 );
  CharClass = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v26);
  v21 = v27[0];
  v22 = (_QWORD *)*((_QWORD *)v27[0] + 1);
  if ( !*((_BYTE *)v22 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
        (__int64)v27,
        (__int64)v27,
        v22[2]);
      v23 = v22;
      v22 = (_QWORD *)*v22;
      operator delete(v23, (const struct std::nothrow_t *)0x28);
    }
    while ( !*((_BYTE *)v22 + 25) );
    v21 = v27[0];
  }
  operator delete(v21, (const struct std::nothrow_t *)0x28);
  return CharClass;
}
