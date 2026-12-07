/*
 * XREFs of ?OnCursorIdChanged@CCursorVisual@@IEAAXXZ
 * Callers:
 *     ?SetCursorId@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJ_K@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?OnUpdateEventChanged@CCursorVisual@@IEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterCursorVisual@CGlobalComposition@@QEAAXPEAVCCursorVisual@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryClaimCursorState@CCursorManager@@QEAA_N_KPEAVCCursorVisual@@0PEAPEAVCCursorState@@@Z
 *     ?UnregisterCursorVisual@CGlobalComposition@@QEAAXPEAVCCursorVisual@@@Z
 */

void __fastcall CCursorVisual::OnCursorIdChanged(CCursorVisual *this)
{
  __int64 *v1; // rdi
  bool v3; // si
  CCursorManager *v4; // rcx
  __int64 v5; // r9
  CGlobalComposition *v6; // rcx
  bool v7; // zf

  v1 = (__int64 *)((char *)this + 704);
  v3 = *((_QWORD *)this + 88) == 0LL;
  if ( *((_QWORD *)this + 90) != *((_QWORD *)this + 84) )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v1);
    CComposition::GetFrameTargetTime(*((CComposition **)this + 3));
    if ( CCursorManager::TryClaimCursorState(v4, *((_QWORD *)this + 84), this, v5, (struct CCursorState **)v1) )
    {
      v6 = (CGlobalComposition *)*((_QWORD *)this + 3);
      *((_QWORD *)this + 90) = *((_QWORD *)this + 84);
      CGlobalComposition::RegisterCursorVisual(v6, this);
      *((_BYTE *)this + 752) = 1;
    }
    else
    {
      v7 = *((_BYTE *)this + 752) == 0;
      *((_QWORD *)this + 90) = 0LL;
      if ( !v7 )
      {
        CGlobalComposition::UnregisterCursorVisual(*((CGlobalComposition **)this + 3), this);
        *((_BYTE *)this + 752) = 0;
      }
    }
    if ( v3 != (*v1 == 0) )
    {
      CVisual::PropagateFlags((__int64)this, 0x10u);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
    {
      if ( *v1 )
      {
        CCursorVisual::OnUpdateEventChanged(this);
      }
    }
  }
}
