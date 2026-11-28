/*
 * XREFs of ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@URuneRange@re2@@URuneRangeLess@2@V?$allocator@URuneRange@re2@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@@std@@_N@1@$$QEAURuneRange@re2@@@Z @ 0x180216EC0
 * Callers:
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@@2@QEAU32@@Z @ 0x18021B390 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU-$_Tree_node.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tset_traits<re2::RuneRange,re2::RuneRangeLess,std::allocator<re2::RuneRange>,0>>::insert<0,0>(
        __int64 *a1,
        __int64 a2,
        int *a3)
{
  __int64 v6; // rbp
  __int64 v7; // rbx
  BOOL v8; // r10d
  __int64 inserted; // r9
  int v10; // r11d
  __int64 v11; // rax
  int v12; // ecx
  char v13; // al
  __int64 *v14; // rax
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17; // [rsp+30h] [rbp-28h]

  v6 = *a1;
  v7 = *(_QWORD *)(*a1 + 8);
  v8 = 0;
  inserted = *a1;
  if ( !*(_BYTE *)(v7 + 25) )
  {
    v10 = *a3;
    v11 = *(_QWORD *)(*a1 + 8);
    do
    {
      v7 = v11;
      v12 = *(_DWORD *)(v11 + 32);
      if ( v12 >= v10 )
        inserted = v11;
      else
        v11 += 16LL;
      v8 = v12 >= v10;
      v11 = *(_QWORD *)v11;
    }
    while ( !*(_BYTE *)(v11 + 25) );
  }
  *(_QWORD *)&v17 = v7;
  DWORD2(v17) = v8;
  if ( *(_BYTE *)(inserted + 25) || a3[1] < *(_DWORD *)(inserted + 28) )
  {
    if ( a1[1] == 0x666666666666666LL )
      std::_Throw_tree_length_error();
    v16 = (unsigned __int64)a1;
    v14 = (__int64 *)operator new(0x28uLL);
    *(__int64 *)((char *)v14 + 28) = *(_QWORD *)a3;
    *v14 = v6;
    v14[1] = v6;
    v14[2] = v6;
    *((_WORD *)v14 + 12) = 0;
    v16 = v17;
    inserted = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Insert_node(a1, &v16);
    v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v13;
  return a2;
}
