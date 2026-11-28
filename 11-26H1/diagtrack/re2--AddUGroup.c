/*
 * XREFs of re2::AddUGroup @ 0x18021C520
 * Callers:
 *     re2::AddUGroup @ 0x18021C520 (re2--AddUGroup.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x180220290 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x180216E60 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x180216FE0 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddCharClass@CharClassBuilder@re2@@QEAAXPEAV12@@Z @ 0x180217580 (-AddCharClass@CharClassBuilder@re2@@QEAAXPEAV12@@Z.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x180219200 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 *     re2::AddFoldedRange @ 0x18021C2D0 (re2--AddFoldedRange.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18021C490 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x18021C520 (re2--AddUGroup.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::AddUGroup(re2::CharClassBuilder *this, __int64 a2, int a3, unsigned int a4)
{
  int v7; // r14d
  int v8; // r15d
  int v9; // r13d
  __int64 v10; // r12
  __int64 v11; // rax
  unsigned int v12; // ebp
  __int64 v13; // rdx
  __int64 v14; // r15
  __int64 v15; // rax
  int v16; // ebp
  __int64 v17; // rdx
  void *v18; // rcx
  _QWORD *v19; // rbx
  void *v20; // rcx
  int v21; // r14d
  __int64 v22; // rdx
  int v23; // r15d
  __int64 v24; // rbp
  unsigned int v25; // r8d
  __int64 v26; // r15
  int v27; // ebp
  int v28; // ebp
  _BYTE v29[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v30[7]; // [rsp+30h] [rbp-38h] BYREF

  if ( a3 == 1 )
  {
    v7 = 0;
    v8 = 0;
    v9 = a4 & 0x804;
    if ( *(int *)(a2 + 24) > 0 )
    {
      v10 = 0LL;
      do
      {
        v11 = *(_QWORD *)(a2 + 16);
        v12 = *(unsigned __int16 *)(v10 + v11 + 2);
        v13 = *(unsigned __int16 *)(v10 + v11);
        if ( v9 == 4 || (unsigned int)v13 > 0xA || v12 < 0xA )
        {
          if ( (a4 & 1) != 0 )
            re2::AddFoldedRange(this, v13, v12, 0);
          else
            re2::CharClassBuilder::AddRange(this, v13, v12);
        }
        else
        {
          if ( (unsigned int)v13 < 0xA )
            re2::CharClassBuilder::AddRangeFlags(this, v13, 9, a4);
          if ( v12 > 0xA )
            re2::CharClassBuilder::AddRangeFlags(this, 11LL, v12, a4);
        }
        ++v8;
        v10 += 4LL;
      }
      while ( v8 < *(_DWORD *)(a2 + 24) );
    }
    if ( *(int *)(a2 + 40) > 0 )
    {
      v14 = 0LL;
      do
      {
        v15 = *(_QWORD *)(a2 + 32);
        v16 = *(_DWORD *)(v14 + v15 + 4);
        v17 = *(unsigned int *)(v14 + v15);
        if ( v9 == 4 || (int)v17 > 10 || v16 < 10 )
        {
          if ( (a4 & 1) != 0 )
            re2::AddFoldedRange(this, v17, v16, 0);
          else
            re2::CharClassBuilder::AddRange(this, v17, v16);
        }
        else
        {
          if ( (int)v17 < 10 )
            re2::CharClassBuilder::AddRangeFlags(this, v17, 9, a4);
          if ( v16 > 10 )
            re2::CharClassBuilder::AddRangeFlags(this, 11LL, v16, a4);
        }
        ++v7;
        v14 += 8LL;
      }
      while ( v7 < *(_DWORD *)(a2 + 40) );
    }
  }
  else if ( (a4 & 1) != 0 )
  {
    re2::CharClassBuilder::CharClassBuilder((re2::CharClassBuilder *)v29);
    re2::AddUGroup((re2::CharClassBuilder *)v29);
    if ( (a4 & 0x804) != 4 )
      re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v29, 10, 10);
    re2::CharClassBuilder::Negate((re2::CharClassBuilder *)v29);
    re2::CharClassBuilder::AddCharClass(this, (struct re2::CharClassBuilder *)v29);
    v18 = v30[0];
    v19 = (_QWORD *)*((_QWORD *)v30[0] + 1);
    if ( !*((_BYTE *)v19 + 25) )
    {
      do
      {
        std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
          (__int64)v30,
          (__int64)v30,
          v19[2]);
        v20 = v19;
        v19 = (_QWORD *)*v19;
        operator delete(v20, (const struct std::nothrow_t *)0x28);
      }
      while ( !*((_BYTE *)v19 + 25) );
      v18 = v30[0];
    }
    operator delete(v18, (const struct std::nothrow_t *)0x28);
  }
  else
  {
    v21 = 0;
    v22 = 0LL;
    v23 = 0;
    if ( *(int *)(a2 + 24) > 0 )
    {
      v24 = 0LL;
      do
      {
        v25 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v24);
        if ( (unsigned int)v22 < v25 )
          re2::CharClassBuilder::AddRangeFlags(this, v22, v25 - 1, a4);
        v22 = (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v24 + 2) + 1;
        ++v23;
        v24 += 4LL;
      }
      while ( v23 < *(_DWORD *)(a2 + 24) );
    }
    if ( *(int *)(a2 + 40) > 0 )
    {
      v26 = 0LL;
      do
      {
        v27 = *(_DWORD *)(v26 + *(_QWORD *)(a2 + 32));
        if ( (int)v22 < v27 )
        {
          v28 = v27 - 1;
          if ( (a4 & 0x804) == 4 || (int)v22 > 10 || v28 < 10 )
          {
            re2::CharClassBuilder::AddRange(this, v22, v28);
          }
          else
          {
            if ( (int)v22 < 10 )
              re2::CharClassBuilder::AddRangeFlags(this, v22, 9, a4);
            if ( v28 > 10 )
              re2::CharClassBuilder::AddRangeFlags(this, 11LL, v28, a4);
          }
        }
        v22 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 32) + v26 + 4) + 1);
        ++v21;
        v26 += 8LL;
      }
      while ( v21 < *(_DWORD *)(a2 + 40) );
    }
    if ( (int)v22 <= 1114111 )
    {
      if ( (a4 & 0x804) == 4 || (int)v22 > 10 )
      {
        re2::CharClassBuilder::AddRange(this, v22, 1114111);
      }
      else
      {
        if ( (int)v22 < 10 )
          re2::CharClassBuilder::AddRangeFlags(this, v22, 9, a4);
        re2::CharClassBuilder::AddRangeFlags(this, 11LL, 1114111, a4);
      }
    }
  }
}
