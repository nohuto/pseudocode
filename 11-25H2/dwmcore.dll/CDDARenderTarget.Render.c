/*
 * XREFs of ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetOcclusionContext@?$CTargetDirtyBase@$07@@UEAAPEBVCOcclusionContext@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?Hide@CExcludeVisualReference@@QEAAJXZ
 *     ?HideDDAVisuals@CComposition@@QEBAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRenderedRect@CDDARenderTarget@@IEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Optimize@?$CMergedRectBase@$07@@AEAAXXZ
 *     ?Reset@?$CMergedRectBase@$07@@QEAAXXZ
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?RestoreDDAVisuals@CComposition@@QEBAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDARenderTarget::Render(CDDARenderTarget *this, struct CDrawingContext *a2, double a3)
{
  char v4; // bl
  unsigned __int32 v6; // esi
  char v7; // bp
  __int64 v8; // rax
  CComposeTop *v9; // r12
  char v10; // r13
  __int64 v11; // rdx
  __int64 v12; // r8
  signed __int32 v13; // eax
  __int64 (__fastcall *v14)(__int64); // rax
  char *v15; // rcx
  __int64 OcclusionContext; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  bool v19; // zf
  COcclusionContext *v20; // rsi
  const struct D2D_RECT_F *v21; // rbx
  const struct D2D_RECT_F *v22; // r14
  signed __int32 v23; // eax
  char v24; // al
  CComposition *v25; // rcx
  struct D2D_RECT_F v27; // xmm0
  struct CVisualTree *v28; // rdx
  signed __int32 v29; // eax
  CExcludeVisualReference *v30; // rbx
  __int64 v31; // rax
  CExcludeVisualReference **v32; // r14
  __int64 TreeBounds; // rax
  signed __int32 v34; // eax
  char v35; // [rsp+40h] [rbp-68h]
  char v36; // [rsp+41h] [rbp-67h]
  COcclusionContext *v37; // [rsp+48h] [rbp-60h] BYREF
  struct D2D_RECT_F v38; // [rsp+50h] [rbp-58h] BYREF
  int v39; // [rsp+60h] [rbp-48h]
  int v40; // [rsp+64h] [rbp-44h]

  v4 = 0;
  v6 = 0;
  v35 = 0;
  v7 = 0;
  v36 = 0;
  if ( *((_QWORD *)this + 22) && *(int *)(*((_QWORD *)this + 3) + 6304LL) <= 3 )
  {
    v8 = *((_QWORD *)this + 23);
    v7 = 1;
    v9 = *(CComposeTop **)(v8 + 4448);
    if ( v9 && CComposeTop::HasNewContent(*(CComposeTop **)(v8 + 4448)) )
    {
      v10 = 1;
      CTargetDirtyBase<8>::SetFullDirty((__int64)this + 512);
    }
    else
    {
      v10 = 0;
    }
    *(_BYTE *)(*((_QWORD *)this + 3) + 6506LL) = 1;
    CComposition::HideDDAVisuals(*((CComposition **)this + 3));
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                            v11,
                            v12) )
    {
      v31 = *((_QWORD *)this + 3);
      v30 = *(CExcludeVisualReference **)(v31 + 6184);
      v32 = (CExcludeVisualReference **)(v31 + 6176);
      while ( v30 != *v32 )
      {
        v30 = (CExcludeVisualReference *)((char *)v30 - 48);
        if ( (int)CExcludeVisualReference::Hide(v30) < 0 )
        {
          std::vector<CursorVisualData>::erase((__int64)v32, &v37, (__int64)v30);
        }
      }
      v35 = 1;
    }
    CTargetDirtyBase<8>::AddDirtyRegionAndCalcOcclusion((__int64)this + 512, *((_QWORD *)this + 23) + 112LL);
    if ( *((_DWORD *)this + 132) )
    {
      v13 = CDrawingContext::BeginFrame(
              (__int64)a2,
              (__int64 *)((*(_QWORD *)(*((_QWORD *)this + 22) + 64LL) + 16LL) & -(__int64)(*(_QWORD *)(*((_QWORD *)this + 22) + 64LL) != 0LL)),
              (__int64)this + 300,
              (CDDARenderTarget *)((char *)this + 140),
              2,
              0LL);
      v6 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0xAFu, 0LL);
      }
      else
      {
        v36 = 1;
        v14 = (__int64 (__fastcall *)(__int64))**((_QWORD **)this + 64);
        v15 = (char *)this + 512;
        if ( v14 == CTargetDirtyBase<8>::GetOcclusionContext )
        {
          OcclusionContext = CTargetDirtyBase<8>::GetOcclusionContext((__int64)v15);
        }
        else
        {
          OcclusionContext = v14((__int64)v15);
        }
        v19 = *((_BYTE *)this + 968) == 0;
        v20 = (COcclusionContext *)OcclusionContext;
        v37 = (COcclusionContext *)OcclusionContext;
        if ( v19 )
        {
          CMergedRectBase<8>::Optimize((__int64)this + 528);
        }
        v21 = (const struct D2D_RECT_F *)((char *)this + 532);
        if ( this == (CDDARenderTarget *)-532LL && MEMORY[0xFFFFFFFFFFFFFFFC] )
        {
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
          __debugbreak();
        }
        v22 = &v21[*((unsigned int *)this + 132)];
        while ( v21 != v22 )
        {
          v27 = *v21;
          v28 = (struct CVisualTree *)*((_QWORD *)this + 14);
          v39 = 0;
          v40 = 0;
          v38 = v27;
          v29 = CDrawingContext::DrawVisualTree(a2, v28, &v38.left, v20, 2, 0, 0LL);
          v6 = v29;
          if ( v29 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0xBAu, 0LL);
            goto LABEL_20;
          }
          CDDARenderTarget::NotifyRenderedRect((__int64)this, v21, a3);
          v20 = v37;
          ++v21;
        }
        if ( v10
          && (TreeBounds = CMonitorTransform::GetTreeBounds((__int64)this + 216, v17, v18),
              v34 = CComposeTop::FullRender(v9, a2, (__m128 *)((char *)this + 300), TreeBounds),
              v6 = v34,
              v34 < 0) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0xC9u, 0LL);
        }
        else
        {
          v36 = 0;
          v23 = CDrawingContext::EndFrame(a2);
          v6 = v23;
          if ( v23 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0xCDu, 0LL);
          }
          else
          {
            if ( *((_BYTE *)a2 + 7983) || (v24 = 0, *((_BYTE *)a2 + 7984)) )
            {
              v24 = 1;
            }
            *((_BYTE *)this + 2793) = v24;
          }
        }
      }
    }
LABEL_20:
    v4 = v35;
  }
  CMergedRectBase<8>::Reset((__int64)this + 528);
  *((_WORD *)this + 1392) = 0;
  if ( v36 )
  {
    CDrawingContext::EndFrame(a2);
  }
  if ( v4 )
  {
    CComposition::RestoreCursors(g_pComposition);
  }
  if ( v7 )
  {
    CComposition::RestoreDDAVisuals(v25);
    *((_BYTE *)g_pComposition + 6506) = 0;
  }
  return v6;
}
