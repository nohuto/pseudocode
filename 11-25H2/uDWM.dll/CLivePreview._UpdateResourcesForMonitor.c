/*
 * XREFs of ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 * Callers:
 *     ?_UpdateResources@CLivePreview@@AEAAJXZ
 *     ?s_UpdateResourcesForMonitor@CLivePreview@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callees:
 *     ??$ReleaseGDIObject@PEAUHRGN__@@@@YAXAEAPEAUHRGN__@@@Z
 *     ?_UpdateResourcesForMonitorHelper@CLivePreview@@AEAAJPEBVCTopLevelWindow@@PEAULivePreviewResource@@@Z
 *     ?CreateCachedVisualImageProxy@CCompositor@@QEAAJPEAPEAVCCachedVisualImageProxy@@@Z
 *     ?CreateGeometryFromHRGN@ResourceHelper@@SAJPEAUHRGN__@@PEAPEAVCRgnGeometryProxy@@@Z
 *     ?CreateImageLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCImageLegacyMilBrushProxy@@@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?Freeze@CCachedVisualImageProxy@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CCachedVisualImageProxy@@QEAAJAEBUD2D_RECT_F@@AEBUD2D_SIZE_F@@PEBVCRectResourceProxy@@PEBVCSizeResourceProxy@@PEAVCVisualProxy@@W4Enum@MilBrushMappingMode@@@Z
 *     ?Update@CImageLegacyMilBrushProxy@@QEAAJNAEBUD2D_RECT_F@@0PEBVCDoubleResourceProxy@@W4Enum@MilBrushMappingMode@@2PEBVCRectResourceProxy@@3W44MilStretch@@W44MilTileMode@@W44MilHorizontalAlignment@@W44MilVerticalAlignment@@PEBVCBaseImageProxy@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLivePreview::_UpdateResourcesForMonitor(CLivePreview *this, struct LivePreviewResource *a2)
{
  unsigned __int32 v3; // ebx
  unsigned int i; // esi
  CLivePreview *v6; // rcx
  const struct CTopLevelWindow *v7; // rdx
  signed __int32 updated; // eax
  __int64 v9; // r9
  int v10; // edx
  int v11; // r8d
  int v12; // r8d
  signed __int32 RectangleGeometry; // eax
  signed __int32 v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  __int64 v20; // rdx
  signed __int32 ImageLegacyMilBrushProxy; // eax
  __int64 v22; // rcx
  signed __int32 v23; // eax
  int v24; // edx
  __int64 v25; // r9
  int v26; // r8d
  int v27; // ecx
  int v28; // r8d
  signed __int32 v29; // eax
  signed __int32 CachedVisualImageProxy; // eax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  signed __int32 v34; // eax
  signed __int32 v35; // eax
  __int64 v36; // rdx
  signed __int32 v37; // eax
  __int64 v38; // rcx
  signed __int32 v39; // eax
  signed __int32 GeometryFromHRGN; // eax
  struct CRectangleGeometryProxy **v42; // [rsp+20h] [rbp-49h]
  struct CRectangleGeometryProxy **v43; // [rsp+20h] [rbp-49h]
  __int64 v44; // [rsp+50h] [rbp-19h]
  __int64 v45; // [rsp+68h] [rbp-1h]
  __int64 v46; // [rsp+68h] [rbp-1h]
  int v47; // [rsp+70h] [rbp+7h] BYREF
  int v48; // [rsp+74h] [rbp+Bh]
  __int128 v49; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v50; // [rsp+88h] [rbp+1Fh] BYREF

  v3 = 0;
  SetRectEmpty((LPRECT)a2);
  SetRectEmpty((LPRECT)((char *)a2 + 40));
  SetRectEmpty((LPRECT)a2 + 5);
  *((_QWORD *)a2 + 12) = CreateRectRgn(0, 0, 0, 0);
  for ( i = 0; i < *((_DWORD *)this + 72); ++i )
  {
    v6 = *(CLivePreview **)(*((_QWORD *)this + 33) + 40LL * i);
    v7 = (const struct CTopLevelWindow *)*((_QWORD *)v6 + 55);
    if ( v7 )
    {
      updated = CLivePreview::_UpdateResourcesForMonitorHelper(v6, v7, a2);
      v3 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x4B5u, 0LL);
        return v3;
      }
    }
  }
  *((_BYTE *)a2 + 128) = !IsRectEmpty((const RECT *)a2);
  *((_BYTE *)a2 + 129) = !IsRectEmpty((const RECT *)((char *)a2 + 40));
  if ( !*((_BYTE *)a2 + 128) )
  {
    goto LABEL_29;
  }
  v9 = 0LL;
  v10 = *((_DWORD *)a2 + 1);
  v11 = *((_DWORD *)a2 + 3) - v10;
  if ( v11 >= 0 )
  {
    v9 = (unsigned int)v11;
  }
  v12 = 0;
  if ( *((_DWORD *)a2 + 2) - *(_DWORD *)a2 >= 0 )
  {
    v12 = *((_DWORD *)a2 + 2) - *(_DWORD *)a2;
  }
  RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                        *(_DWORD *)a2,
                        v10,
                        v12,
                        v9,
                        (struct CRectangleGeometryProxy **)a2 + 2);
  v3 = RectangleGeometry;
  if ( RectangleGeometry < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RectangleGeometry, 0x4C4u, 0LL);
    return v3;
  }
  if ( *((_QWORD *)a2 + 3)
    || (v14 = CCompositor::CreateCachedVisualImageProxy(
                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                (CBaseTransformProxy **)a2 + 3),
        v3 = v14,
        v14 >= 0) )
  {
    v15 = 0LL;
    v49 = 0LL;
    do
    {
      *((float *)&v49 + v15) = (float)*((int *)a2 + v15);
      ++v15;
    }
    while ( v15 < 4 );
    v16 = *((_QWORD *)a2 + 3);
    v17 = *(_QWORD *)(*((_QWORD *)this + 53) + 16LL);
    v47 = 0;
    v48 = 0;
    v18 = CCachedVisualImageProxy::Update(v16, (__int64)&v49, (__int64)&v47, 0LL, 0LL, v17, 0);
    v3 = v18;
    if ( v18 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x4D7u, 0LL);
      return v3;
    }
    v19 = CCachedVisualImageProxy::Freeze(*((CCachedVisualImageProxy **)a2 + 3));
    v3 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x4D9u, 0LL);
      return v3;
    }
    if ( !*((_QWORD *)a2 + 4) )
    {
      ImageLegacyMilBrushProxy = CCompositor::CreateImageLegacyMilBrushProxy(
                                   *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                   (CBaseTransformProxy **)a2 + 4);
      v3 = ImageLegacyMilBrushProxy;
      if ( ImageLegacyMilBrushProxy < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, ImageLegacyMilBrushProxy, 0x4DDu, 0LL);
        return v3;
      }
    }
    v22 = *((_QWORD *)a2 + 4);
    v45 = *((_QWORD *)a2 + 3);
    v42 = (struct CRectangleGeometryProxy **)*((_QWORD *)this + 50);
    v50 = _xmm;
    v49 = _xmm;
    v23 = CImageLegacyMilBrushProxy::Update(
            v22,
            v20,
            (__int64)&v50,
            (__int64)&v49,
            (__int64)v42,
            1u,
            1,
            0LL,
            0LL,
            0,
            v44,
            0,
            0,
            v45);
    v3 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0x4F8u, 0LL);
      return v3;
    }
LABEL_29:
    if ( *((_BYTE *)a2 + 129) )
    {
      v24 = *((_DWORD *)a2 + 11);
      v25 = 0LL;
      v26 = *((_DWORD *)a2 + 13) - v24;
      v27 = *((_DWORD *)a2 + 10);
      if ( v26 >= 0 )
      {
        v25 = (unsigned int)v26;
      }
      v28 = 0;
      if ( *((_DWORD *)a2 + 12) - v27 >= 0 )
      {
        v28 = *((_DWORD *)a2 + 12) - v27;
      }
      v29 = ResourceHelper::CreateRectangleGeometry(v27, v24, v28, v25, (struct CRectangleGeometryProxy **)a2 + 7);
      v3 = v29;
      if ( v29 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v29, 0x502u, 0LL);
        return v3;
      }
      if ( !*((_QWORD *)a2 + 8) )
      {
        CachedVisualImageProxy = CCompositor::CreateCachedVisualImageProxy(
                                   *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                                   (CBaseTransformProxy **)a2 + 8);
        v3 = CachedVisualImageProxy;
        if ( CachedVisualImageProxy < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, CachedVisualImageProxy, 0x506u, 0LL);
          return v3;
        }
      }
      v31 = 0LL;
      v49 = 0LL;
      do
      {
        *((float *)&v49 + v31) = (float)*((int *)a2 + v31 + 10);
        ++v31;
      }
      while ( v31 < 4 );
      v32 = *((_QWORD *)a2 + 8);
      v33 = *(_QWORD *)(*((_QWORD *)this + 55) + 16LL);
      v47 = 0;
      v48 = 0;
      v34 = CCachedVisualImageProxy::Update(v32, (__int64)&v49, (__int64)&v47, 0LL, 0LL, v33, 0);
      v3 = v34;
      if ( v34 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v34, 0x515u, 0LL);
        return v3;
      }
      v35 = CCachedVisualImageProxy::Freeze(*((CCachedVisualImageProxy **)a2 + 8));
      v3 = v35;
      if ( v35 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x517u, 0LL);
        return v3;
      }
      if ( !*((_QWORD *)a2 + 9) )
      {
        v37 = CCompositor::CreateImageLegacyMilBrushProxy(
                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
                (CBaseTransformProxy **)a2 + 9);
        v3 = v37;
        if ( v37 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0x51Bu, 0LL);
          return v3;
        }
      }
      v38 = *((_QWORD *)a2 + 9);
      v46 = *((_QWORD *)a2 + 8);
      v43 = (struct CRectangleGeometryProxy **)*((_QWORD *)this + 51);
      v50 = _xmm;
      v49 = _xmm;
      v39 = CImageLegacyMilBrushProxy::Update(
              v38,
              v36,
              (__int64)&v50,
              (__int64)&v49,
              (__int64)v43,
              1u,
              1,
              0LL,
              0LL,
              0,
              v44,
              0,
              0,
              v46);
      v3 = v39;
      if ( v39 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0x536u, 0LL);
        return v3;
      }
      GeometryFromHRGN = ResourceHelper::CreateGeometryFromHRGN(
                           *((HRGN *)a2 + 12),
                           (struct CRgnGeometryProxy **)a2 + 13);
      v3 = GeometryFromHRGN;
      if ( GeometryFromHRGN < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, GeometryFromHRGN, 0x538u, 0LL);
        return v3;
      }
    }
    ReleaseGDIObject<HRGN__ *>((void **)a2 + 12);
    return v3;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x4C8u, 0LL);
  return v3;
}
