/*
 * XREFs of ??A?$map@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@@std@@QEAAAEAH$$QEAPEAVRegexp@re2@@@Z @ 0x1801B39A0
 * Callers:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B45A0 (-Decref@Regexp@re2@@QEAAXXZ.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@URuneRange@re2@@PEAX@std@@@2@QEAU32@@Z @ 0x1801B73A0 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAPEAU-$_Tree_node.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<re2::Regexp *,int>::operator[](__int64 *a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 inserted; // r8
  unsigned __int64 v7; // r9
  __int64 *v8; // rax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]

  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v11 = v5;
  DWORD2(v11) = 0;
  inserted = v4;
  if ( !*(_BYTE *)(v5 + 25) )
  {
    v7 = *a2;
    do
    {
      *(_QWORD *)&v11 = v5;
      if ( *(_QWORD *)(v5 + 32) >= v7 )
      {
        DWORD2(v11) = 1;
        inserted = v5;
        v5 = *(_QWORD *)v5;
      }
      else
      {
        DWORD2(v11) = 0;
        v5 = *(_QWORD *)(v5 + 16);
      }
    }
    while ( !*(_BYTE *)(v5 + 25) );
  }
  if ( *(_BYTE *)(inserted + 25) || (unsigned __int64)*a2 < *(_QWORD *)(inserted + 32) )
  {
    if ( a1[1] == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v10 = (unsigned __int64)a1;
    v8 = (__int64 *)operator new(0x30uLL);
    v8[4] = *a2;
    *((_DWORD *)v8 + 10) = 0;
    *v8 = v4;
    v8[1] = v4;
    v8[2] = v4;
    *((_WORD *)v8 + 12) = 0;
    v10 = v11;
    inserted = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Insert_node(a1, &v10);
  }
  return inserted + 40;
}
