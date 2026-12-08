/*
 * XREFs of ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 * Callers:
 *     ?CalcTreeBounds@COffScreenRenderTarget@@IEAAXXZ
 *     ?CheckOcclusionState@CDDARenderTarget@@UEAAJ_N@Z
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@UEAAJ_N@Z
 *     ?EnsureRenderTargets@COffScreenRenderTarget@@MEAAJXZ
 *     ?EnsureSharedRenderTargets@CMagnifierRenderTarget@@AEAAJXZ
 *     ?EnsureSwapChain@CLegacyRenderTarget@@MEAAJXZ
 *     ?EnsureSwapChain@CLegacyStereoRenderTarget@@MEAAJXZ
 *     ?EnsureSwapChain@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?EnsureSwapChain@CRemoteRenderTarget@@IEAAJXZ
 *     ?ForceFullDirty@CDDARenderTarget@@UEAAXXZ
 *     ?ForceFullDirty@CDDisplayRenderTarget@@UEAAXXZ
 *     ?ForceFullDirty@CLegacyRenderTarget@@UEAAXXZ
 *     ?ForceFullDirty@COffScreenRenderTarget@@UEAAXXZ
 *     ?ForceFullDirty@CRemoteAppRenderTarget@@UEAAXXZ
 *     ?ForceFullDirty@CRemoteRenderTarget@@UEAAXXZ
 *     ?HandleDDAArrivalOrDeparture@CDDisplayRenderTarget@@UEAAJXZ
 *     ?HandleDDAArrivalOrDeparture@CLegacyRenderTarget@@UEAAJXZ
 *     ?NotifyOnChanged@CMagnifierRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnMonitorTransformChanged@CDDisplayRenderTarget@@IEAAXXZ
 *     ?OnMonitorTransformChanged@CLegacyRenderTarget@@AEAAXXZ
 *     ?Present@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?ProcessUpdateTransform@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ProcessUpdateTransform@CLegacyRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYRENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?ProcessUpdateTransform@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM@@@Z
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?SetSDRBoost@CDDARenderTarget@@QEAAXM@Z
 *     ?SetSDRBoost@CDDisplayRenderTarget@@IEAAXM@Z
 *     ?SetSDRBoost@CLegacyRenderTarget@@IEAAXM@Z
 *     ?SetSize@CRemoteAppRenderTarget@@IEAAJAEBUD2D_SIZE_U@@@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 *     ?UpdateAlphaMode@CDDisplayRenderTarget@@IEAAXXZ
 *     ?UpdateAlphaMode@CLegacyRenderTarget@@IEAAXXZ
 *     ?UpdateHardwareProtection@CLegacyRenderTarget@@IEAAXXZ
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 *     ?UpdateTargetDirty@CIndirectSwapchainRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 *     ?UpdateTargetDirty@COffScreenRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 *     ?UpdateTransform@CDDARenderTarget@@QEAAXAEBVCMonitorTransform@@@Z
 *     ?UpdateTransformAndTreeBounds@CRemoteAppRenderTarget@@IEAAXXZ
 *     _lambda_6db2594a0168cb8e817f46c6c665a2a7_::operator()
 * Callees:
 *     ??A?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_K@Z
 *     ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AddTightDirtyRect@?$CTargetDirtyBase@$07@@MEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DoesContain@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?GetRects@?$CMergedRectBase@$07@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?GetTreeBounds@COffScreenRenderTarget@@UEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Reset@?$CMergedRectBase@$07@@QEAAXXZ
 *     ?Reset@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTargetDirtyBase<8>::SetFullDirty(__int64 a1)
{
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax
  const __m128i *TreeBounds; // rax
  __m128 v5; // xmm1
  unsigned int *v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  void (__fastcall *v9)(__int64, const struct D2D_RECT_F *); // rax
  float *v10; // rax
  __m128 v11; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 32LL);
  if ( (char *)v3 == (char *)COffScreenRenderTarget::GetTreeBounds )
  {
    TreeBounds = (const __m128i *)COffScreenRenderTarget::GetTreeBounds(v2);
  }
  else
  {
    TreeBounds = (const __m128i *)v3();
  }
  v5 = (__m128)_mm_loadu_si128(TreeBounds);
  v11 = v5;
  if ( _mm_shuffle_ps(v5, v5, 170).m128_f32[0] <= v5.m128_f32[0]
    || _mm_shuffle_ps(v5, v5, 255).m128_f32[0] <= _mm_shuffle_ps(v5, v5, 85).m128_f32[0] )
  {
    CTargetDirtyBase<8>::Reset(a1);
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 2272)
      || !*(_BYTE *)(a1 + 2273)
      && (CMergedRectBase<8>::GetRects((unsigned int *)(a1 + 16), v12),
          v10 = (float *)gsl::span<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> const,-1>::operator[](
                           v12,
                           0LL),
          !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::DoesContain(v10, v11.m128_f32)) )
    {
      *(_BYTE *)(a1 + 2273) = 1;
    }
    CMergedRectBase<8>::Reset(a1 + 16);
    CMergedRectBase<8>::Add(v6, (struct D2D_RECT_F *)&v11, v7, v8);
    if ( *(_QWORD *)(a1 + 464) )
    {
      v9 = *(void (__fastcall **)(__int64, const struct D2D_RECT_F *))(*(_QWORD *)a1 + 8LL);
      if ( v9 == CTargetDirtyBase<8>::AddTightDirtyRect )
      {
        CTargetDirtyBase<8>::AddTightDirtyRect(a1, 0LL);
      }
      else
      {
        v9(a1, 0LL);
      }
    }
    *(_BYTE *)(a1 + 2272) = 1;
  }
}
