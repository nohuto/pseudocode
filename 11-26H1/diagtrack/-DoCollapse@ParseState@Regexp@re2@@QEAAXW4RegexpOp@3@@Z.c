/*
 * XREFs of ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x18021CB50
 * Callers:
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x18021CD60 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x18021CEB0 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180203B20 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x180216E60 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x180217AD0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x180218BA0 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x180218C80 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x180226D10 (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::ParseState::DoCollapse(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  int v4; // ebp
  __int64 v5; // r8
  unsigned __int8 *v6; // r9
  unsigned __int8 *v7; // rax
  unsigned int v8; // edx
  __int64 v9; // r15
  char *v10; // r13
  unsigned __int8 *v11; // r12
  unsigned __int8 *v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // rax
  _QWORD *v15; // r14
  __int64 v16; // rbx
  char *v17; // rdi
  void **v18; // r14
  _QWORD *v19; // rbx
  void *v20; // rcx
  char *v21; // rbx
  int v22; // [rsp+30h] [rbp-48h] BYREF
  char *v23; // [rsp+38h] [rbp-40h]

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = 0LL;
  v6 = *(unsigned __int8 **)(a1 + 32);
  v7 = v6;
  if ( !v6 )
    goto LABEL_8;
  do
  {
    v8 = *v7;
    if ( v8 >= 0x16 )
      break;
    v5 = *((_QWORD *)v7 + 2);
    if ( v8 == v2 )
      v4 += *((unsigned __int16 *)v7 + 3);
    else
      ++v4;
    v7 = (unsigned __int8 *)*((_QWORD *)v7 + 2);
  }
  while ( v5 );
  if ( *((_QWORD *)v6 + 2) != v5 )
  {
LABEL_8:
    v9 = v4;
    if ( (unsigned __int64)v4 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(8LL * v4);
    v22 = v4;
    v23 = v10;
    v11 = 0LL;
    v12 = *(unsigned __int8 **)(v3 + 32);
    if ( v12 )
    {
      do
      {
        v13 = *v12;
        if ( v13 >= 0x16 )
          break;
        v11 = (unsigned __int8 *)*((_QWORD *)v12 + 2);
        if ( v13 == v2 )
        {
          v14 = *((unsigned __int16 *)v12 + 3);
          v15 = v12 + 8;
          if ( (unsigned int)v14 > 1 )
            v15 = (_QWORD *)*v15;
          v16 = v14 - 1;
          if ( v14 - 1 >= 0 )
          {
            v17 = &v10[8 * v9];
            v9 -= v14;
            do
            {
              v17 -= 8;
              *(_QWORD *)v17 = re2::Regexp::Incref((re2::Regexp *)v15[v16--]);
            }
            while ( v16 >= 0 );
          }
          re2::Regexp::Decref((re2::Regexp *)v12);
        }
        else
        {
          --v9;
          *((_QWORD *)v12 + 2) = 0LL;
          if ( (_BYTE)v13 == 20 )
          {
            v18 = (void **)*((_QWORD *)v12 + 4);
            if ( v18 )
            {
              *((_QWORD *)v12 + 4) = 0LL;
              *((_QWORD *)v12 + 3) = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v18);
              v19 = (_QWORD *)*((_QWORD *)v18[2] + 1);
              while ( !*((_BYTE *)v19 + 25) )
              {
                std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
                  (__int64)(v18 + 2),
                  (__int64)(v18 + 2),
                  v19[2]);
                v20 = v19;
                v19 = (_QWORD *)*v19;
                operator delete(v20, (const struct std::nothrow_t *)0x28);
              }
              operator delete(v18[2], (const struct std::nothrow_t *)0x28);
              operator delete(v18, (const struct std::nothrow_t *)0x20);
            }
          }
          *(_QWORD *)&v10[8 * v9] = v12;
        }
        v12 = v11;
        v2 = a2;
      }
      while ( v11 );
      v3 = a1;
    }
    v21 = re2::Regexp::ConcatOrAlternate(v2, v10, v4, *(_DWORD *)v3, 1);
    v21[1] = re2::Regexp::ComputeSimple((re2::Regexp *)v21);
    *((_QWORD *)v21 + 2) = v11;
    *(_QWORD *)(v3 + 32) = v21;
    std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v22);
  }
}
