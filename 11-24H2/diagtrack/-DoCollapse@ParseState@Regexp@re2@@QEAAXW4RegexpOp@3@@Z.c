/*
 * XREFs of ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1801B8CA0
 * Callers:
 *     ?DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ @ 0x1801B8F20 (-DoFinish@ParseState@Regexp@re2@@QEAAPEAV23@XZ.c)
 *     ?DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ @ 0x1801B9160 (-DoVerticalBar@ParseState@Regexp@re2@@QEAA_NXZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x1801B3420 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1801B41F0 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x1801B4E10 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?ComputeSimple@Regexp@re2@@AEAA_NXZ @ 0x1801C3B20 (-ComputeSimple@Regexp@re2@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::ParseState::DoCollapse(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r14
  int v4; // ebp
  __int64 v5; // r9
  unsigned __int8 *v6; // r10
  unsigned __int8 *v7; // r8
  int v8; // eax
  __int64 v9; // r12
  const struct std::nothrow_t *v10; // rdi
  void *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // r15
  unsigned __int8 *v15; // r13
  unsigned __int8 *v16; // rsi
  int v17; // ecx
  __int64 v18; // rax
  _QWORD *v19; // r14
  __int64 v20; // rbx
  char *v21; // rdi
  void **v22; // r14
  _QWORD *v23; // rbx
  void *v24; // rcx
  char *v25; // rbx

  v2 = a2;
  v3 = a1;
  v4 = 0;
  v5 = 0LL;
  v6 = *(unsigned __int8 **)(a1 + 32);
  v7 = v6;
  if ( v6 )
  {
    do
    {
      v8 = *v7;
      if ( (unsigned __int8)v8 >= 0x16u )
        break;
      v5 = *((_QWORD *)v7 + 2);
      if ( v8 == a2 )
        v4 += *((unsigned __int16 *)v7 + 3);
      else
        ++v4;
      v7 = (unsigned __int8 *)*((_QWORD *)v7 + 2);
    }
    while ( v5 );
    if ( *((_QWORD *)v6 + 2) == v5 )
      return;
  }
  v9 = v4;
  if ( (unsigned __int64)v4 > 0x1FFFFFFFFFFFFFFFLL )
    goto LABEL_40;
  v10 = (const struct std::nothrow_t *)(8LL * v4);
  if ( (unsigned __int64)v10 < 0x1000 )
  {
    if ( v10 )
      v14 = (char *)operator new(8LL * v4);
    else
      v14 = 0LL;
    goto LABEL_16;
  }
  if ( (const struct std::nothrow_t *)((char *)v10 + 39) < v10 )
LABEL_40:
    std::_Throw_bad_array_new_length();
  v11 = operator new((size_t)v10 + 39);
  if ( !v11 )
    goto LABEL_39;
  v14 = (char *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v14 - 1) = v11;
LABEL_16:
  v15 = 0LL;
  v16 = *(unsigned __int8 **)(v3 + 32);
  if ( v16 )
  {
    do
    {
      v17 = *v16;
      if ( (unsigned __int8)v17 >= 0x16u )
        break;
      v15 = (unsigned __int8 *)*((_QWORD *)v16 + 2);
      if ( v17 == v2 )
      {
        v18 = *((unsigned __int16 *)v16 + 3);
        v19 = v16 + 8;
        if ( (unsigned int)v18 > 1 )
          v19 = (_QWORD *)*v19;
        v20 = v18 - 1;
        if ( v18 - 1 >= 0 )
        {
          v21 = &v14[8 * v9];
          v9 -= v18;
          do
          {
            v21 -= 8;
            *(_QWORD *)v21 = re2::Regexp::Incref((re2::Regexp *)v19[v20--]);
          }
          while ( v20 >= 0 );
        }
        re2::Regexp::Decref((re2::Regexp *)v16);
      }
      else
      {
        --v9;
        *((_QWORD *)v16 + 2) = 0LL;
        if ( (_BYTE)v17 == 20 )
        {
          v22 = (void **)*((_QWORD *)v16 + 4);
          if ( v22 )
          {
            *((_QWORD *)v16 + 4) = 0LL;
            *((_QWORD *)v16 + 3) = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v22);
            v23 = (_QWORD *)*((_QWORD *)v22[2] + 1);
            while ( !*((_BYTE *)v23 + 25) )
            {
              std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
                (__int64)(v22 + 2),
                (__int64)(v22 + 2),
                v23[2]);
              v24 = v23;
              v23 = (_QWORD *)*v23;
              operator delete(v24, (const struct std::nothrow_t *)0x28);
            }
            operator delete(v22[2], (const struct std::nothrow_t *)0x28);
            operator delete(v22, (const struct std::nothrow_t *)0x20);
          }
        }
        *(_QWORD *)&v14[8 * v9] = v16;
      }
      v16 = v15;
      v2 = a2;
    }
    while ( v15 );
    v10 = (const struct std::nothrow_t *)(8LL * v4);
    v3 = a1;
  }
  v25 = re2::Regexp::ConcatOrAlternate(v2, v14, v4, *(_DWORD *)v3, 1);
  v25[1] = re2::Regexp::ComputeSimple((re2::Regexp *)v25);
  *((_QWORD *)v25 + 2) = v15;
  *(_QWORD *)(v3 + 32) = v25;
  if ( v14 )
  {
    if ( (unsigned __int64)v10 < 0x1000 )
    {
LABEL_37:
      operator delete(v14, v10);
      return;
    }
    v10 = (const struct std::nothrow_t *)((char *)v10 + 39);
    v13 = *((_QWORD *)v14 - 1);
    if ( (unsigned __int64)&v14[-v13 - 8] <= 0x1F )
    {
      v14 = (char *)*((_QWORD *)v14 - 1);
      goto LABEL_37;
    }
LABEL_39:
    _o__invalid_parameter_noinfo_noreturn(v13, v12);
    __debugbreak();
  }
}
