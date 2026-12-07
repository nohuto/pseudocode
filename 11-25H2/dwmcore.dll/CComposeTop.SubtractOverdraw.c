/*
 * XREFs of ?SubtractOverdraw@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CRegionShape@@UEAA@XZ
 *     ??R?$default_delete@VCShape@@@std@@QEBAXPEAVCShape@@@Z
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?CMilRectLFromD2D_RECT_F@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAAXPEAVCShape@@@Z
 *     ?ShapeBoundsEmpty@@YA_NAEBVCShape@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CComposeTop::SubtractOverdraw(__int64 a1, __int64 a2)
{
  signed __int32 v2; // ebx
  CRectanglesShape **v3; // rdi
  int *v6; // rax
  CRectanglesShape *v7; // rcx
  __int64 v8; // rdx
  CRectanglesShape *v9; // rdx
  __int64 v10; // rcx
  struct CShape *v11; // [rsp+30h] [rbp-49h] BYREF
  struct CShape **v12; // [rsp+38h] [rbp-41h] BYREF
  struct CShape *v13; // [rsp+40h] [rbp-39h] BYREF
  char v14; // [rsp+48h] [rbp-31h]
  _QWORD v15[3]; // [rsp+50h] [rbp-29h] BYREF
  int v16; // [rsp+68h] [rbp-11h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+2Fh]

  v2 = 0;
  v3 = (CRectanglesShape **)(a1 + 160);
  if ( *(_QWORD *)(a1 + 160) )
  {
    v11 = 0LL;
    v15[1] = 0LL;
    v16 = 0;
    v17 = 0LL;
    v15[0] = &CRegionShape::`vftable';
    v15[2] = &v16;
    v6 = CMilRectLFromD2D_RECT_F((int *)&v12, a2);
    CRegionShape::BuildFromRects((__int64)v15, (__int64)v6, 1u);
    v7 = *v3;
    v13 = 0LL;
    v12 = &v11;
    v14 = 1;
    v2 = CShape::Combine(v7, v8, (CRoundedRectangleShape *)v15, (unsigned int *)(a1 + 92), 2, &v13);
    wil::details::out_param_t<std::unique_ptr<CShape>>::~out_param_t<std::unique_ptr<CShape>>((__int64)&v12);
    if ( v2 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0xA6u, 0LL);
      CRegionShape::~CRegionShape((CRegionShape *)v15);
      std::unique_ptr<CShape>::~unique_ptr<CShape>(&v11);
    }
    else
    {
      if ( ShapeBoundsEmpty(v11) )
      {
        v9 = 0LL;
      }
      else
      {
        v9 = v11;
        v11 = 0LL;
      }
      std::unique_ptr<CShape>::reset(v3, v9);
      CRegionShape::~CRegionShape((CRegionShape *)v15);
      if ( v11 )
      {
        std::default_delete<CShape>::operator()(v10, v11);
      }
    }
  }
  return (unsigned int)v2;
}
