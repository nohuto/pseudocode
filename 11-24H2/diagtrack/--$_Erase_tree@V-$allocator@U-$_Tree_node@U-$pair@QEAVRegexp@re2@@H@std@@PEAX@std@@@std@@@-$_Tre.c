/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@1@@Z @ 0x1801B33C0
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@1@@Z @ 0x1801B33C0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@-$_Tre.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@PEAU12@@2@@Z @ 0x1801B6DB0 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAVRegexp@re2@@HU-$less@PEAVRegexp@re2@@@std@@V-$allocator@U-$p.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@1@@Z @ 0x1801B33C0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@-$_Tre.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<re2::Regexp * const,int>,void *>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rbx
  void *v6; // rcx

  v3 = (_QWORD *)a3;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<re2::Regexp * const,int>,void *>>>(
        a1,
        a2,
        v3[2]);
      v6 = v3;
      v3 = (_QWORD *)*v3;
      operator delete(v6, (const struct std::nothrow_t *)0x30);
    }
    while ( !*((_BYTE *)v3 + 25) );
  }
}
