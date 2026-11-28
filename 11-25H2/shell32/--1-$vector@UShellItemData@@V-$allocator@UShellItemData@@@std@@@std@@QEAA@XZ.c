/*
 * XREFs of ??1?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ @ 0x18036F4C8
 * Callers:
 *     _CAutoDestItemsList::CAutoDestItemsList_::_1_::dtor$0 @ 0x180602CC0 (_CAutoDestItemsList--CAutoDestItemsList_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x18036E768 (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 */

void __fastcall std::vector<ShellItemData>::~vector<ShellItemData>(__int64 a1)
{
  ShellItemData *v2; // rcx

  v2 = *(ShellItemData **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(v2, *(ShellItemData **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
