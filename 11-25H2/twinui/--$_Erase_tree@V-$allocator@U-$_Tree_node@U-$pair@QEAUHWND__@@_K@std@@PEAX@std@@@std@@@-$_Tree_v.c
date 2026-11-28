/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z @ 0x18022BF04
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z @ 0x18022BF04 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEAUHWND__@@_K@std@@PEAX@std@@@std@@@-$_Tree_v.c)
 *     ??1?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18022C85C (--1-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND_.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@std@@PEAU12@@2@@Z @ 0x180232C60 (-_Erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEA.c)
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x18023FDF4 (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@_K@std@@PEAX@1@@Z @ 0x18022BF04 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEAUHWND__@@_K@std@@PEAX@std@@@std@@@-$_Tree_v.c)
 */

void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *>>>(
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
      std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *>>>(
        a1,
        a2,
        v3[2]);
      v6 = v3;
      v3 = (_QWORD *)*v3;
      std::_Deallocate<16,0>(v6, (struct std::nothrow_t *)0x30);
    }
    while ( !*((_BYTE *)v3 + 25) );
  }
}
