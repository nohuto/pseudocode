/*
 * XREFs of ??1CProjectedShadowScene@@UEAA@XZ
 * Callers:
 *     ??_GCProjectedShadowScene@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UCasterEntry@CProjectedShadowScene@@PEAX@std@@@std@@@?$_List_node@UCasterEntry@CProjectedShadowScene@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCasterEntry@CProjectedShadowScene@@PEAX@std@@@1@PEAU01@@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@@std@@@?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@std@@@1@PEAU01@@Z
 *     ??1CResource@@MEAA@XZ
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?ClearCasters@CProjectedShadowScene@@AEAAXXZ
 *     ?ClearReceivers@CProjectedShadowScene@@AEAAXXZ
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CProjectedShadowScene::~CProjectedShadowScene(struct CResource **this)
{
  struct CResource *v2; // rsi
  struct CResource *i; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx

  *this = (struct CResource *)&CProjectedShadowScene::`vftable';
  CResource::UnRegisterNotifierInternal((CResource *)this, this[13]);
  this[13] = 0LL;
  CProjectedShadowScene::RequestRedrawAll((CProjectedShadowScene *)this);
  v2 = this[11];
  for ( i = *(struct CResource **)v2; i != v2; i = *(struct CResource **)i )
  {
    std::_Tree<std::_Tmap_traits<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>,std::less<CProjectedShadowCaster *>,std::allocator<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>,0>>::clear((_QWORD *)i + 3);
  }
  CProjectedShadowScene::ClearCasters((CProjectedShadowScene *)this);
  CProjectedShadowScene::ClearReceivers((CProjectedShadowScene *)this);
  std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>::_Free_non_head<std::allocator<std::_List_node<CProjectedShadowScene::ReceiverEntry,void *>>>(
    v4,
    (_QWORD **)this[11]);
  std::_Deallocate<16,0>(this[11], 0x78uLL);
  std::_List_node<CProjectedShadowScene::CasterEntry,void *>::_Free_non_head<std::allocator<std::_List_node<CProjectedShadowScene::CasterEntry,void *>>>(
    v5,
    (_QWORD **)this[9]);
  std::_Deallocate<16,0>(this[9], 0xB0uLL);
  CResource::~CResource((CResource *)this);
}
