/*
 * XREFs of re2::AddUGroup @ 0x1801B8790
 * Callers:
 *     re2::AddUGroup @ 0x1801B8790 (re2--AddUGroup.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB5C0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1801BC4F0 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x1801B3420 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x1801B36D0 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddCharClass@CharClassBuilder@re2@@QEAAXPEAV12@@Z @ 0x1801B3CA0 (-AddCharClass@CharClassBuilder@re2@@QEAAXPEAV12@@Z.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1801B3D40 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x1801B5460 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 *     re2::AddFoldedRange @ 0x1801B84F0 (re2--AddFoldedRange.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1801B8700 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x1801B8790 (re2--AddUGroup.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::AddUGroup(re2::CharClassBuilder *this, __int64 a2, int a3, __int16 a4)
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
  __int64 v18; // rdx
  void *v19; // rcx
  _QWORD *v20; // rbx
  void *v21; // rcx
  int v22; // r14d
  __int64 v23; // rdx
  int v24; // r15d
  __int64 v25; // rbp
  unsigned int v26; // r8d
  __int64 v27; // r15
  int v28; // ebp
  int v29; // ebp
  _BYTE v30[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v31[7]; // [rsp+30h] [rbp-38h] BYREF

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
    re2::CharClassBuilder::CharClassBuilder((re2::CharClassBuilder *)v30);
    re2::AddUGroup((re2::CharClassBuilder *)v30);
    if ( (a4 & 0x804) != 4 )
      re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v30, 10, 10);
    re2::CharClassBuilder::Negate((re2::CharClassBuilder *)v30, v18);
    re2::CharClassBuilder::AddCharClass(this, (struct re2::CharClassBuilder *)v30);
    v19 = v31[0];
    v20 = (_QWORD *)*((_QWORD *)v31[0] + 1);
    if ( !*((_BYTE *)v20 + 25) )
    {
      do
      {
        std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
          (__int64)v31,
          (__int64)v31,
          v20[2]);
        v21 = v20;
        v20 = (_QWORD *)*v20;
        operator delete(v21, (const struct std::nothrow_t *)0x28);
      }
      while ( !*((_BYTE *)v20 + 25) );
      v19 = v31[0];
    }
    operator delete(v19, (const struct std::nothrow_t *)0x28);
  }
  else
  {
    v22 = 0;
    v23 = 0LL;
    v24 = 0;
    if ( *(int *)(a2 + 24) > 0 )
    {
      v25 = 0LL;
      do
      {
        v26 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v25);
        if ( (unsigned int)v23 < v26 )
          re2::CharClassBuilder::AddRangeFlags(this, v23, v26 - 1, a4);
        v23 = (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + v25 + 2) + 1;
        ++v24;
        v25 += 4LL;
      }
      while ( v24 < *(_DWORD *)(a2 + 24) );
    }
    if ( *(int *)(a2 + 40) > 0 )
    {
      v27 = 0LL;
      do
      {
        v28 = *(_DWORD *)(v27 + *(_QWORD *)(a2 + 32));
        if ( (int)v23 < v28 )
        {
          v29 = v28 - 1;
          if ( (a4 & 0x804) == 4 || (int)v23 > 10 || v29 < 10 )
          {
            re2::CharClassBuilder::AddRange(this, v23, v29);
          }
          else
          {
            if ( (int)v23 < 10 )
              re2::CharClassBuilder::AddRangeFlags(this, v23, 9, a4);
            if ( v29 > 10 )
              re2::CharClassBuilder::AddRangeFlags(this, 11LL, v29, a4);
          }
        }
        v23 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 32) + v27 + 4) + 1);
        ++v22;
        v27 += 8LL;
      }
      while ( v22 < *(_DWORD *)(a2 + 40) );
    }
    if ( (int)v23 <= 1114111 )
    {
      if ( (a4 & 0x804) == 4 || (int)v23 > 10 )
      {
        re2::CharClassBuilder::AddRange(this, v23, 1114111);
      }
      else
      {
        if ( (int)v23 < 10 )
          re2::CharClassBuilder::AddRangeFlags(this, v23, 9, a4);
        re2::CharClassBuilder::AddRangeFlags(this, 11LL, 1114111, a4);
      }
    }
  }
}
