/*
 * XREFs of ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0DC0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x1801B5E40 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z @ 0x1801B6320 (-StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z.c)
 *     ?DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z @ 0x1801B8CA0 (-DoCollapse@ParseState@Regexp@re2@@QEAAXW4RegexpOp@3@@Z.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD0B0 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     re2::IsAnchorEnd @ 0x1801BFC50 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1801BFE40 (re2--IsAnchorStart.c)
 *     ?Copy@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@@Z @ 0x1801C3DF0 (-Copy@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@@Z.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x1801C3E00 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C41A0 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C4500 (-PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 *     ?PreVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0PEA_N@Z @ 0x1801C48D0 (-PreVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0PEA_N@Z.c)
 *     ?ShortVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z @ 0x1801C4A10 (-ShortVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z.c)
 *     ?ShortVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z @ 0x1801C4AC0 (-ShortVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0@Z.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1801C4E50 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@@2@QEAU32@@Z @ 0x1801B7500 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU-$_Tree_node.c)
 *     __std_init_once_link_alternate_names_and_abort @ 0x1801C5DA8 (__std_init_once_link_alternate_names_and_abort.c)
 */

// Hidden C++ exception states: #wind=3
struct re2::Regexp *__fastcall re2::Regexp::Incref(re2::Regexp *this)
{
  unsigned __int16 v2; // ax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 inserted; // rcx
  __int64 *v9; // rax
  __int64 *v10; // rax
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  __int128 v13; // [rsp+30h] [rbp-20h]
  RTL_SRWLOCK *fPending; // [rsp+80h] [rbp+30h] BYREF

  v2 = *((_WORD *)this + 2);
  if ( v2 < 0xFFFEu )
  {
    *((_WORD *)this + 2) = v2 + 1;
  }
  else
  {
    if ( !__std_init_once_begin_initialize(&stru_1804734A0, 0, (PBOOL)&fPending, 0LL) )
      abort();
    if ( (_DWORD)fPending )
    {
      *(_QWORD *)&v12 = &stru_1804734A0;
      DWORD2(v12) = 4;
      SRWLock.Ptr = 0LL;
      qword_180473490 = 0LL;
      qword_180473498 = 0LL;
      v3 = operator new(0x30uLL);
      *v3 = v3;
      v3[1] = v3;
      v3[2] = v3;
      *((_WORD *)v3 + 12) = 257;
      qword_180473490 = (__int64)v3;
      if ( !InitOnceComplete(&stru_1804734A0, 0, 0LL) )
        _std_init_once_link_alternate_names_and_abort(v5, v4);
    }
    fPending = &SRWLock;
    AcquireSRWLockExclusive(&SRWLock);
    v6 = qword_180473490;
    DWORD2(v13) = 0;
    v7 = *(_QWORD *)(qword_180473490 + 8);
    inserted = qword_180473490;
    *(_QWORD *)&v13 = v7;
    if ( *((_WORD *)this + 2) == 0xFFFF )
    {
      while ( !*(_BYTE *)(v7 + 25) )
      {
        *(_QWORD *)&v13 = v7;
        if ( *(_QWORD *)(v7 + 32) >= (unsigned __int64)this )
        {
          DWORD2(v13) = 1;
          inserted = v7;
          v7 = *(_QWORD *)v7;
        }
        else
        {
          DWORD2(v13) = 0;
          v7 = *(_QWORD *)(v7 + 16);
        }
      }
      if ( *(_BYTE *)(inserted + 25) || (unsigned __int64)this < *(_QWORD *)(inserted + 32) )
      {
        if ( qword_180473498 == 0x555555555555555LL )
          std::_Throw_tree_length_error();
        v9 = (__int64 *)operator new(0x30uLL);
        v9[4] = (__int64)this;
        *((_DWORD *)v9 + 10) = 0;
        *v9 = v6;
        v9[1] = v6;
        v9[2] = v6;
        *((_WORD *)v9 + 12) = 0;
        v12 = v13;
        inserted = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Insert_node(&qword_180473490, &v12);
      }
      ++*(_DWORD *)(inserted + 40);
    }
    else
    {
      while ( !*(_BYTE *)(v7 + 25) )
      {
        *(_QWORD *)&v13 = v7;
        if ( *(_QWORD *)(v7 + 32) >= (unsigned __int64)this )
        {
          DWORD2(v13) = 1;
          inserted = v7;
          v7 = *(_QWORD *)v7;
        }
        else
        {
          DWORD2(v13) = 0;
          v7 = *(_QWORD *)(v7 + 16);
        }
      }
      if ( *(_BYTE *)(inserted + 25) || (unsigned __int64)this < *(_QWORD *)(inserted + 32) )
      {
        if ( qword_180473498 == 0x555555555555555LL )
          std::_Throw_tree_length_error();
        v10 = (__int64 *)operator new(0x30uLL);
        v10[4] = (__int64)this;
        *((_DWORD *)v10 + 10) = 0;
        *v10 = v6;
        v10[1] = v6;
        v10[2] = v6;
        *((_WORD *)v10 + 12) = 0;
        v12 = v13;
        inserted = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Insert_node(&qword_180473490, &v12);
      }
      *(_DWORD *)(inserted + 40) = 0xFFFF;
      *((_WORD *)this + 2) = -1;
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  return this;
}
