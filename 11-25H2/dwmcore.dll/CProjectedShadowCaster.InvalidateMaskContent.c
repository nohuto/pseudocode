/*
 * XREFs of ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 * Callers:
 *     ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 *     ?NotifyOnChanged@CProjectedShadowCaster@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnClipChanged@CVisual@@AEAAXXZ
 *     ?OnLayoutChanged@CVisual@@AEAAXXZ
 *     ?ProcessInsertChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_INSERTCHILD@@@Z
 *     ?ProcessSetMask@CProjectedShadowCaster@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWCASTER_SETMASK@@@Z
 *     ?SetCastingVisual@CProjectedShadowCaster@@QEAAXPEAVCVisual@@@Z
 *     ?UpdateLayoutSize@CVisual@@IEAAXXZ
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?InternalRelease@?$ComPtr@VCShadowMaskProducer@@@WRL@Microsoft@@IEAAKXZ
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CProjectedShadowCaster::InvalidateMaskContent(CProjectedShadowCaster *this)
{
  __int64 v2; // rcx
  CProjectedShadowScene **v3; // rdi
  CProjectedShadowScene **i; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = **((_QWORD **)this + 11);
  v5 = v2;
  while ( v2 != *((_QWORD *)this + 11) )
  {
    Microsoft::WRL::ComPtr<CShadowMaskProducer>::InternalRelease((CEffectIntermediateProducer **)(v2 + 80));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>>,std::_Iterator_base0>::operator++(&v5);
    v2 = v5;
  }
  if ( !CCommonRegistryData::DisableProjectedShadows )
  {
    (*(void (__fastcall **)(CProjectedShadowCaster *, _QWORD, CProjectedShadowCaster *))(*(_QWORD *)this + 80LL))(
      this,
      0LL,
      this);
    if ( !CCommonRegistryData::DisableProjectedShadows )
    {
      v3 = (CProjectedShadowScene **)*((_QWORD *)this + 14);
      for ( i = (CProjectedShadowScene **)*((_QWORD *)this + 13); i != v3; ++i )
      {
        CProjectedShadowScene::RequestRedrawAll(*i);
      }
    }
  }
}
