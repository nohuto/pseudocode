/*
 * XREFs of ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 * Callers:
 *     ?NotifyOnChanged@CProjectedShadowCaster@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnClipChanged@CVisual@@AEAAXXZ
 *     ?OnLayoutChanged@CVisual@@AEAAXXZ
 *     ?ProcessSetMask@CProjectedShadowCaster@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWCASTER_SETMASK@@@Z
 *     ?SetCastingVisual@CProjectedShadowCaster@@QEAAXPEAVCVisual@@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVCSceneMeshRendererComponent@@V?$com_ptr_t@UISpectreMaterial@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?InternalRelease@?$ComPtr@VCShadowMaskProducer@@@WRL@Microsoft@@IEAAKXZ
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CProjectedShadowCaster::InvalidateMaskContent(CProjectedShadowCaster *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  CProjectedShadowScene **v4; // rdi
  CProjectedShadowScene **i; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = **((_QWORD **)this + 11);
  v6 = v2;
  while ( v2 != *((_QWORD *)this + 11) )
  {
    Microsoft::WRL::ComPtr<CShadowMaskProducer>::InternalRelease((volatile signed __int32 **)(v2 + 80));
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<CSceneMeshRendererComponent * const,wil::com_ptr_t<ISpectreMaterial,wil::err_returncode_policy>>>>,std::_Iterator_base0>::operator++(
      &v6,
      v3);
    v2 = v6;
  }
  if ( !CCommonRegistryData::DisableProjectedShadows )
  {
    (*(void (__fastcall **)(CProjectedShadowCaster *, _QWORD, CProjectedShadowCaster *))(*(_QWORD *)this + 80LL))(
      this,
      0LL,
      this);
    if ( !CCommonRegistryData::DisableProjectedShadows )
    {
      v4 = (CProjectedShadowScene **)*((_QWORD *)this + 14);
      for ( i = (CProjectedShadowScene **)*((_QWORD *)this + 13); i != v4; ++i )
      {
        CProjectedShadowScene::RequestRedrawAll(*i);
      }
    }
  }
}
