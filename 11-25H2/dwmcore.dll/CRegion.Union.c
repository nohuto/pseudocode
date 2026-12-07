/*
 * XREFs of ?Union@CRegion@@QEAAXAEBV1@@Z
 * Callers:
 *     ?AddDirtyRegion@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@UEAAXAEBVCRegion@@@Z
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?AddInvalidRegion@CD2DBitmapCache@@QEAAXAEBVCRegion@@@Z
 *     ?AddToTightDirtyRegion@@YAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEBVCMILMatrix@@PEAVCRegion@@@Z
 *     ?AddTransientRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 *     ?BeginPreCompute@CVisualTree@@QEAAXXZ
 *     ?CalcDesktopClip@COverlayContext@@AEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?NotifyRenderedRect@CCompSwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?NotifyRenderedRect@CConversionSwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?NotifyRenderedRect@CDDASwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?NotifyRenderedRect@CLegacyRemotingSwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?NotifyRenderedRect@COverlaySwapChain@@UEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?PresentMPO@CConversionSwapChain@@UEAAJIIW4DXGI_HDR_METADATA_TYPE@@PEBXPEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@I@Z
 *     ?RetireTransientRegion@CSwapChainBuffer@@UEAAXXZ
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEBUCSM_RGNDATA_@@PEBUScrollOptimization@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Union@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CRegion::Union(
        const struct FastRegion::Internal::CRgnData **this,
        const struct FastRegion::Internal::CRgnData **a2)
{
  const struct FastRegion::Internal::CRgnData *v2; // rdi
  int v5; // r8d
  _DWORD *v6; // rbx
  signed __int32 v7; // ebp
  int *v8; // r12
  int v9; // r14d
  int v10; // eax
  int v11; // ecx
  int v12; // r10d
  __int64 v13; // r11
  _DWORD *v14; // rax
  _DWORD *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r11
  int v21; // eax
  FastRegion::Internal::CRgnData *v22; // rcx
  const struct FastRegion::Internal::CRgnData *v23; // rbx
  _DWORD *v24; // rdi
  int *v25; // r14
  int v26; // r15d
  int v27; // eax
  int v28; // ecx
  int v29; // r11d
  __int64 v30; // r9
  _DWORD *v31; // r8
  _DWORD *v32; // r10
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r9
  HANDLE ProcessHeap; // rax
  FastRegion::Internal::CRgnData *v39; // rax
  int v40; // [rsp+20h] [rbp-148h]
  FastRegion::Internal::CRgnData *lpMem; // [rsp+28h] [rbp-140h]
  _BYTE v42[256]; // [rsp+30h] [rbp-138h] BYREF
  void *retaddr; // [rsp+168h] [rbp+0h]

  v2 = *a2;
  v5 = *(_DWORD *)*a2;
  if ( !v5 )
  {
    return;
  }
  v6 = *this;
  if ( *(_DWORD *)*this )
  {
    v21 = FastRegion::Internal::CRgnData::EstimateSizeUnion(*this, v2);
    v22 = (FastRegion::Internal::CRgnData *)v42;
    lpMem = (FastRegion::Internal::CRgnData *)v42;
    v40 = v21;
    if ( (unsigned __int64)v21 > 0x100 )
    {
      v39 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v21);
      v22 = v39;
      if ( !v39 )
      {
        v7 = -2147024882;
LABEL_14:
        ModuleFailFastForHRESULT(v7, retaddr);
      }
      lpMem = v39;
    }
    FastRegion::Internal::CRgnData::Union(v22, *this, *a2);
    v23 = lpMem;
    v7 = 0;
    if ( *(_DWORD *)lpMem )
    {
      if ( v42 == (_BYTE *)lpMem )
      {
        v24 = *this;
        v25 = (int *)(this + 1);
        v26 = *((_DWORD *)lpMem + 2 * *(_DWORD *)lpMem + 2)
            + 8 * *(_DWORD *)lpMem
            - *((_DWORD *)lpMem + 4)
            - 12
            + 8 * (*(_DWORD *)lpMem - 1)
            + 24;
        if ( this + 1 == (const struct FastRegion::Internal::CRgnData **)*this )
        {
          v27 = 60;
        }
        else
        {
          v27 = *v25;
        }
        if ( v27 >= v26 )
        {
          goto LABEL_22;
        }
        v24 = MIDL_user_allocate(v26);
        if ( v24 )
        {
          FastRegion::CRegion::FreeMemory(this);
          *this = (const struct FastRegion::Internal::CRgnData *)v24;
          *v25 = v26;
LABEL_22:
          v28 = *(_DWORD *)lpMem;
          v29 = 0;
          *v24 = *(_DWORD *)lpMem;
          v24[1] = *((_DWORD *)lpMem + 1);
          v24[2] = *((_DWORD *)lpMem + 2);
          v30 = (__int64)lpMem + *((int *)lpMem + 4) + 12;
          v31 = &v24[2 * v28 + 3];
          if ( v28 > 0 )
          {
            v32 = v24 + 3;
            do
            {
              *v32 = *(_DWORD *)((char *)v32 + lpMem - (FastRegion::Internal::CRgnData *)v24);
              v32 += 2;
              v33 = v29++;
              v24[2 * v33 + 4] = 4 * (((__int64)v31 - v30) >> 2)
                               + (_DWORD)lpMem
                               + 8 * v33
                               + *((_DWORD *)lpMem + 2 * v33 + 4)
                               - ((_DWORD)v24
                                + 8 * v33);
            }
            while ( v29 < *v24 );
          }
          v34 = (__int64)lpMem + 8 * *(_DWORD *)lpMem + 4;
          v35 = (unsigned __int64)((int)v34 + *(_DWORD *)(v34 + 4) - *((_DWORD *)lpMem + 4) - ((int)lpMem + 12)) >> 2;
          v36 = (int)v35;
          if ( (int)v35 > 0 )
          {
            v37 = v30 - (_QWORD)v31;
            do
            {
              *v31 = *(_DWORD *)((char *)v31 + v37);
              ++v31;
              --v36;
            }
            while ( v36 );
          }
          goto LABEL_28;
        }
        v7 = -2147024882;
      }
      else
      {
        lpMem = (FastRegion::Internal::CRgnData *)v42;
        FastRegion::CRegion::FreeMemory(this);
        *this = v23;
        *((_DWORD *)this + 2) = v40;
      }
    }
    else
    {
      *(_DWORD *)*this = 0;
    }
LABEL_28:
    if ( v42 != (_BYTE *)lpMem && lpMem )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
    }
    goto LABEL_13;
  }
  v7 = 0;
  if ( this == a2 )
  {
    goto LABEL_13;
  }
  v8 = (int *)(this + 1);
  v9 = *((_DWORD *)v2 + 2 * v5 + 2) + 8 * v5 - 12 - *((_DWORD *)v2 + 4) + 8 * (v5 - 1) + 24;
  if ( this + 1 == (const struct FastRegion::Internal::CRgnData **)v6 )
  {
    v10 = 60;
  }
  else
  {
    v10 = *v8;
  }
  if ( v10 < v9 )
  {
    v6 = MIDL_user_allocate(v9);
    if ( !v6 )
    {
      v7 = -2147024882;
      goto LABEL_13;
    }
    FastRegion::CRegion::FreeMemory(this);
    *this = (const struct FastRegion::Internal::CRgnData *)v6;
    *v8 = v9;
  }
  v11 = *(_DWORD *)v2;
  v12 = 0;
  *v6 = *(_DWORD *)v2;
  v6[1] = *((_DWORD *)v2 + 1);
  v6[2] = *((_DWORD *)v2 + 2);
  v13 = (__int64)v2 + *((int *)v2 + 4) + 12;
  v14 = &v6[2 * v11 + 3];
  if ( v11 > 0 )
  {
    v15 = v6 + 3;
    do
    {
      *v15 = *(_DWORD *)((char *)v15 + v2 - (const struct FastRegion::Internal::CRgnData *)v6);
      v15 += 2;
      v16 = v12++;
      v6[2 * v16 + 4] = 4 * (((__int64)v14 - v13) >> 2)
                      + (_DWORD)v2
                      + 8 * v16
                      + *((_DWORD *)v2 + 2 * v16 + 4)
                      - ((_DWORD)v6
                       + 8 * v16);
    }
    while ( v12 < *v6 );
  }
  v17 = (__int64)v2 + 8 * *(_DWORD *)v2 + 4;
  v18 = (unsigned __int64)((int)v17 + *(_DWORD *)(v17 + 4) - *((_DWORD *)v2 + 4) - ((int)v2 + 12)) >> 2;
  v19 = (int)v18;
  if ( (int)v18 > 0 )
  {
    v20 = v13 - (_QWORD)v14;
    do
    {
      *v14 = *(_DWORD *)((char *)v14 + v20);
      ++v14;
      --v19;
    }
    while ( v19 );
  }
LABEL_13:
  if ( v7 < 0 )
  {
    goto LABEL_14;
  }
}
