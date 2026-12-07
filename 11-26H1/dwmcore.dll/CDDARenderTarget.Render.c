/*
 * XREFs of ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??8?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBA_NAEBV01@@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBAPEAUCursorVisualData@@XZ
 *     ??F?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEAAAEAV01@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?begin@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@XZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetSize@CCachedImageProducer@@UEBA?AUD2D_SIZE_U@@XZ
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
  unsigned __int32 v5; // edi
  char v6; // r14
  char v7; // si
  __int64 v8; // rax
  CComposeTop *v9; // r13
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  signed __int32 v13; // eax
  COcclusionContext *v14; // rax
  bool v15; // zf
  const struct D2D_RECT_F *v16; // rsi
  const struct D2D_RECT_F *v17; // r15
  signed __int32 v18; // eax
  char v19; // al
  CComposition *v20; // rcx
  struct CVisualTree *v22; // rdx
  signed __int32 v23; // eax
  _QWORD *v24; // rax
  CCachedImageProducer *v25; // rsi
  CCachedImageProducer *v26; // rcx
  _QWORD *v27; // rax
  CExcludeVisualReference *v28; // rax
  __int64 TreeBounds; // rax
  signed __int32 v30; // eax
  char v31; // [rsp+48h] [rbp-29h]
  char v32; // [rsp+49h] [rbp-28h]
  char v33; // [rsp+4Ah] [rbp-27h]
  COcclusionContext *v34; // [rsp+50h] [rbp-21h] BYREF
  __int64 v35; // [rsp+58h] [rbp-19h] BYREF
  __int64 v36; // [rsp+60h] [rbp-11h] BYREF
  struct D2D_RECT_F v37; // [rsp+68h] [rbp-9h] BYREF
  __int64 v38; // [rsp+78h] [rbp+7h]

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v31 = 0;
  v32 = 0;
  if ( *((_QWORD *)this + 22) && *(int *)(*((_QWORD *)this + 3) + 6296LL) <= 3 )
  {
    v8 = *((_QWORD *)this + 23);
    v6 = 1;
    v9 = *(CComposeTop **)(v8 + 4032);
    if ( v9 && CComposeTop::HasNewContent(*(CComposeTop **)(v8 + 4032)) )
    {
      v33 = 1;
      CTargetDirtyBase<8>::SetFullDirty((__int64)this + 608);
    }
    else
    {
      v33 = 0;
    }
    *(_BYTE *)(*((_QWORD *)this + 3) + 6498LL) = 1;
    CComposition::HideDDAVisuals(*((CComposition **)this + 3));
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                            v10,
                            v11,
                            v12) )
    {
      v25 = (CCachedImageProducer *)(*((_QWORD *)this + 3) + 6168LL);
      CCachedImageProducer::GetSize(v25, &v34);
      while ( 1 )
      {
        v24 = std::vector<CursorVisualData>::begin(v26, &v35);
        if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator==(&v34, v24) )
        {
          break;
        }
        v27 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--(&v34);
        v28 = (CExcludeVisualReference *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator->((__int64)v27);
        if ( (int)CExcludeVisualReference::Hide(v28) < 0 )
        {
          std::vector<CursorVisualData>::erase((__int64)v25, &v36, (__int64)v34);
        }
        v26 = v25;
      }
      v31 = 1;
    }
    CTargetDirtyBase<8>::AddDirtyRegionAndCalcOcclusion((__int64)this + 608, *((_QWORD *)this + 23) + 112LL);
    if ( *((_DWORD *)this + 156) )
    {
      v13 = CDrawingContext::BeginFrame(
              (__int64)a2,
              (__int64 *)((*(_QWORD *)(*((_QWORD *)this + 22) + 64LL) + 16LL) & -(__int64)(*(_QWORD *)(*((_QWORD *)this + 22) + 64LL) != 0LL)),
              (__int64)this + 316,
              (CDDARenderTarget *)((char *)this + 140),
              2,
              0LL);
      v5 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0xB2u, 0LL);
      }
      else
      {
        v32 = 1;
        v14 = (COcclusionContext *)(**((__int64 (__fastcall ***)(char *))this + 76))((char *)this + 608);
        v15 = *((_BYTE *)this + 1064) == 0;
        v34 = v14;
        if ( v15 )
        {
          CMergedRectBase<8>::Optimize((__int64)this + 624);
          v14 = v34;
        }
        v16 = (const struct D2D_RECT_F *)((char *)this + 628);
        if ( this == (CDDARenderTarget *)-628LL && MEMORY[0xFFFFFFFFFFFFFFFC] )
        {
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
          __debugbreak();
        }
        v17 = &v16[*((unsigned int *)this + 156)];
        while ( v16 != v17 )
        {
          v22 = (struct CVisualTree *)*((_QWORD *)this + 14);
          v37 = *v16;
          v38 = 0LL;
          v23 = CDrawingContext::DrawVisualTree(a2, v22, (__int64)&v37, v14, 2, 0, 0LL);
          v5 = v23;
          if ( v23 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0xBDu, 0LL);
            goto LABEL_18;
          }
          CDDARenderTarget::NotifyRenderedRect((__int64)this, v16, a3);
          v14 = v34;
          ++v16;
        }
        if ( v33
          && (TreeBounds = CMonitorTransform::GetTreeBounds((__int64)this + 216),
              v30 = CComposeTop::FullRender(v9, a2, (__m128 *)((char *)this + 316), TreeBounds),
              v5 = v30,
              v30 < 0) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0xCCu, 0LL);
        }
        else
        {
          v32 = 0;
          v18 = CDrawingContext::EndFrame(a2);
          v5 = v18;
          if ( v18 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0xD0u, 0LL);
          }
          else
          {
            if ( *((_BYTE *)a2 + 7983) || (v19 = 0, *((_BYTE *)a2 + 7984)) )
            {
              v19 = 1;
            }
            *((_BYTE *)this + 2473) = v19;
          }
        }
      }
    }
LABEL_18:
    v7 = v31;
  }
  CMergedRectBase<8>::Reset((__int64)this + 624);
  *((_WORD *)this + 1232) = 0;
  if ( v32 )
  {
    CDrawingContext::EndFrame(a2);
  }
  if ( v7 )
  {
    CComposition::RestoreCursors(g_pComposition);
  }
  if ( v6 )
  {
    CComposition::RestoreDDAVisuals(v20);
    *((_BYTE *)g_pComposition + 6498) = 0;
  }
  return v5;
}
