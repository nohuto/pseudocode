/*
 * XREFs of ?RemoveCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 * Callers:
 *     ??1CCaptureRenderTarget@@MEAA@XZ
 *     ?UnregisterCursorListener@CCompositionMagnifierBrush@@AEAAXXZ
 *     ?UnregisterCursorListener@CMagnifierRenderTarget@@AEAAXXZ
 * Callees:
 *     ??$emplace_back@AEAPEAVCVisual@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?A_TAEAPEAVCVisual@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2976788794@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIOverlayPlaneResource@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXXZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     __std_find_trivial_8
 *     memmove_0
 */

void __fastcall CComposition::RemoveCursorVisualListener(const __m128i **this, struct CResource *a2)
{
  __m128i *trivial_8; // rax
  char IsEnabled; // al
  const __m128i *v6; // rsi
  __int64 *v7; // rdi
  struct CResource **i; // rbx
  struct CResource *v9; // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  struct CVisual *VisualNoRef; // [rsp+50h] [rbp+8h] BYREF

  trivial_8 = (__m128i *)_std_find_trivial_8(this[775], this[776], (unsigned __int64)a2);
  memmove_0(trivial_8, &trivial_8->m128i_u64[1], (char *)this[776] - (char *)&trivial_8->m128i_u64[1]);
  this[776] = (const __m128i *)((char *)this[776] - 8);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2976788794>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2976788794>::GetImpl'::`2'::impl);
  v6 = this[773];
  v7 = (__int64 *)this[772];
  if ( IsEnabled )
  {
    v11 = 0LL;
    v10 = 0LL;
    while ( v7 != (__int64 *)v6 )
    {
      VisualNoRef = CExcludeVisualReference::GetVisualNoRef((CExcludeVisualReference *)v7);
      if ( VisualNoRef )
      {
        std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::emplace_back<CVisual * &>(
          (__int64)&v10,
          (__int64 *)&VisualNoRef);
      }
      if ( this[775] == this[776] )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v7 + 3);
      }
      v7 += 6;
    }
    for ( i = (struct CResource **)v10; i != *((struct CResource ***)&v10 + 1); ++i )
    {
      CResource::UnRegisterNotifierInternal(a2, *i);
    }
    std::vector<wil::com_ptr_t<IOverlayPlaneResource,wil::err_returncode_policy>>::_Tidy((__int64)&v10);
  }
  else
  {
    while ( v7 != (__int64 *)v6 )
    {
      v9 = CExcludeVisualReference::GetVisualNoRef((CExcludeVisualReference *)v7);
      if ( v9 )
      {
        CResource::UnRegisterNotifierInternal(a2, v9);
      }
      if ( this[775] == this[776] )
      {
        wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v7 + 3);
      }
      v7 += 6;
    }
  }
}
