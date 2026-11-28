/*
 * XREFs of ?v_Clear@CAutoDestItemsList@@MEAAXXZ @ 0x180372970
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1803671D8 (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@1@PEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@1@@Z @ 0x180367400 (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@std@.c)
 */

void __fastcall CAutoDestItemsList::v_Clear(CAutoDestItemsList *this)
{
  ShellItemData *v2; // rcx
  ShellItemData *v3; // rdx
  __int64 v4; // rbx

  v2 = (ShellItemData *)*((_QWORD *)this + 2);
  v3 = (ShellItemData *)*((_QWORD *)this + 3);
  if ( v2 != v3 )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(v2, v3);
    *((_QWORD *)this + 3) = *((_QWORD *)this + 2);
  }
  v4 = *((_QWORD *)this + 5);
  std::_Tree_val<std::_Tree_simple_types<Microsoft::WRL::ComPtr<IShellItem>>>::_Erase_tree<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>(
    (__int64)this + 40,
    (__int64)this + 40,
    *(__int64 **)(v4 + 8));
  *(_QWORD *)(v4 + 8) = v4;
  *(_QWORD *)v4 = v4;
  *(_QWORD *)(v4 + 16) = v4;
  *((_QWORD *)this + 6) = 0LL;
}
