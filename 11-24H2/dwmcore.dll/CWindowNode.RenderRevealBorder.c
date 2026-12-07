/*
 * XREFs of ?RenderRevealBorder@CWindowNode@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEBVCShape@@@Z
 * Callers:
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CRegionShape@@UEAA@XZ
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?FillShapeWithSolidColor@CDrawingContext@@QEAAJAEBVCShape@@AEBU_D3DCOLORVALUE@@@Z
 *     ?GetBorderColor@CCompositionSurfaceBitmap@@QEBA?AU_D3DCOLORVALUE@@XZ
 *     ?GetCurrentFlipExSurface@CWindowNode@@AEBAPEAVCCompositionSurfaceBitmap@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::RenderRevealBorder(__int64 a1, __int64 a2, _DWORD *a3, CRoundedRectangleShape *a4)
{
  signed __int32 v5; // ebx
  struct CCompositionSurfaceBitmap *CurrentFlip; // r13
  __int64 v10; // rcx
  int v12; // eax
  float v13; // xmm1_4
  __int128 v14; // xmm0
  __int64 v15; // rdx
  __int64 v16; // rdx
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  struct CShape *v19; // [rsp+30h] [rbp-D0h] BYREF
  struct _D3DCOLORVALUE v20; // [rsp+38h] [rbp-C8h] BYREF
  struct CShape **v21; // [rsp+48h] [rbp-B8h] BYREF
  struct CShape *v22; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+58h] [rbp-A8h]
  struct CShape *v24[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v25; // [rsp+70h] [rbp-90h]
  _QWORD v26[3]; // [rsp+80h] [rbp-80h] BYREF
  int v27; // [rsp+98h] [rbp-68h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-28h]
  _QWORD v29[3]; // [rsp+E0h] [rbp-20h] BYREF
  int v30; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v31; // [rsp+138h] [rbp+38h]

  v5 = 0;
  CurrentFlip = CWindowNode::GetCurrentFlipExSurface((CWindowNode *)a1);
  v10 = *((_QWORD *)CurrentFlip + 12);
  if ( (!v10 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 464LL))(v10) == 1)
    && (*(_DWORD *)(a1 + 704) - *(_DWORD *)(a1 + 696) > a3[2] - *a3
     || (int)(HIDWORD(*(_QWORD *)(a1 + 704)) - HIDWORD(*(_QWORD *)(a1 + 696))) > a3[3] - a3[1]) )
  {
    CCompositionSurfaceBitmap::GetBorderColor(CurrentFlip, &v20);
    v12 = *(_DWORD *)(a2 + 3168);
    if ( v12 )
    {
      v13 = *(float *)(*(_QWORD *)(a2 + 3160) + 4LL * (unsigned int)(v12 - 1));
    }
    else
    {
      v13 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    }
    v19 = 0LL;
    v29[1] = 0LL;
    v29[0] = &CRegionShape::`vftable';
    v20.a = v20.a * v13;
    v14 = *(_OWORD *)(a1 + 696);
    v29[2] = &v30;
    v30 = 0;
    *(_OWORD *)v24 = v14;
    v31 = 0LL;
    CRegionShape::BuildFromRects((__int64)v29, (__int64)v24, 1u);
    v26[1] = 0LL;
    v26[2] = &v27;
    v26[0] = &CRegionShape::`vftable';
    v27 = 0;
    v28 = 0LL;
    CRegionShape::BuildFromRects((__int64)v26, (__int64)a3, 1u);
    v24[1] = 0LL;
    v24[0] = (struct CShape *)&v19;
    v25 = 1;
    v5 = CShape::Combine((CRectanglesShape *)v29, v15, (CRoundedRectangleShape *)v26, 0LL, 2, &v24[1]);
    wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)v24);
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x42Fu, 0LL);
    }
    else if ( a4 )
    {
      v21 = v24;
      v24[0] = 0LL;
      v22 = 0LL;
      v23 = 1;
      v5 = CShape::Combine(v19, v16, a4, 0LL, 1, &v22);
      wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)&v21);
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x438u, 0LL);
      }
      else
      {
        v17 = CDrawingContext::FillShapeWithSolidColor((CDrawingContext *)a2, v24[0], &v20);
        v5 = v17;
        if ( v17 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x43Bu, 0LL);
        }
      }
      std::unique_ptr<CShape>::~unique_ptr<CShape>(v24);
    }
    else
    {
      v18 = CDrawingContext::FillShapeWithSolidColor((CDrawingContext *)a2, v19, &v20);
      v5 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x43Fu, 0LL);
      }
    }
    CRegionShape::~CRegionShape((CRegionShape *)v26);
    CRegionShape::~CRegionShape((CRegionShape *)v29);
    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v19);
  }
  return (unsigned int)v5;
}
