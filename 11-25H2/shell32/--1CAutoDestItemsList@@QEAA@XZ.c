/*
 * XREFs of ??1CAutoDestItemsList@@QEAA@XZ @ 0x18036F538
 * Callers:
 *     ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180213930 (-Release@-$CTSmartObj@PEAVCAutoDestItemsList@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNe.c)
 *     ?Release@CCopyMoveToEnumeration@@UEAAKXZ @ 0x1804DE3E0 (-Release@CCopyMoveToEnumeration@@UEAAKXZ.c)
 *     _CCopyMoveToEnumeration_CreateInstance_::_1_::dtor$1 @ 0x18060AA8A (_CCopyMoveToEnumeration_CreateInstance_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x18036E768 (--$_Destroy_range@V-$allocator@UShellItemData@@@std@@@std@@YAXPEAUShellItemData@@QEAU1@AEAV-$all.c)
 *     ??1?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x18036F468 (--1-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V-$allocato.c)
 */

void __fastcall CAutoDestItemsList::~CAutoDestItemsList(CAutoDestItemsList *this)
{
  ShellItemData *v2; // rcx

  std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::~_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>((void **)this + 5);
  v2 = (ShellItemData *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<ShellItemData>>(v2, *((ShellItemData **)this + 3));
    std::_Deallocate<16,0>(
      *((void **)this + 2),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 4) - *((_QWORD *)this + 2)) & 0xFFFFFFFFFFFFFFE0uLL));
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
