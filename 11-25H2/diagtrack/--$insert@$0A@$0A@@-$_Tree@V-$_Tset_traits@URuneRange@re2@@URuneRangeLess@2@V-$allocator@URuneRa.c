/*
 * XREFs of ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@std@@_N@1@$$QEAURuneRange@re2@@@Z @ 0x1801B3460
 * Callers:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1801B3BE0 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@@2@QEAU32@@Z @ 0x1801B73A0 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU-$_Tree_node.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::insert<0,0>(
        __int64 *a1,
        __int64 a2,
        int *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 inserted; // r9
  int v9; // r10d
  char v10; // al
  __int64 *v11; // rax
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+30h] [rbp-28h]

  v6 = *a1;
  v7 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v14 = v7;
  DWORD2(v14) = 0;
  inserted = v6;
  if ( !*(_BYTE *)(v7 + 25) )
  {
    v9 = *a3;
    do
    {
      *(_QWORD *)&v14 = v7;
      if ( *(_DWORD *)(v7 + 32) >= v9 )
      {
        DWORD2(v14) = 1;
        inserted = v7;
        v7 = *(_QWORD *)v7;
      }
      else
      {
        DWORD2(v14) = 0;
        v7 = *(_QWORD *)(v7 + 16);
      }
    }
    while ( !*(_BYTE *)(v7 + 25) );
  }
  if ( *(_BYTE *)(inserted + 25) || a3[1] < *(_DWORD *)(inserted + 28) )
  {
    if ( a1[1] == 0x666666666666666LL )
      std::_Throw_tree_length_error();
    v13 = (unsigned __int64)a1;
    v11 = (__int64 *)operator new(0x28uLL);
    *(__int64 *)((char *)v11 + 28) = *(_QWORD *)a3;
    *v11 = v6;
    v11[1] = v6;
    v11[2] = v6;
    *((_WORD *)v11 + 12) = 0;
    v13 = v14;
    inserted = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Insert_node(a1, &v13);
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v10;
  return a2;
}
