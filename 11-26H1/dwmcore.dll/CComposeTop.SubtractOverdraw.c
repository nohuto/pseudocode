/*
 * XREFs of ?SubtractOverdraw@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ??1CRegionShape@@UEAA@XZ
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?CMilRectLFromD2D_RECT_F@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAAXPEAVCShape@@@Z
 *     ?ShapeBoundsEmpty@@YA_NAEBVCShape@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComposeTop::SubtractOverdraw(__int64 a1, __int64 a2)
{
  signed __int32 v2; // ebx
  CShape **v3; // rdi
  const struct tagRECT *v5; // rax
  CShape *v6; // rcx
  __int64 v7; // rdx
  struct CShape *v8; // rdx
  struct CShape *v10; // [rsp+30h] [rbp-49h] BYREF
  struct CShape **v11; // [rsp+38h] [rbp-41h] BYREF
  struct CShape *v12; // [rsp+40h] [rbp-39h] BYREF
  char v13; // [rsp+48h] [rbp-31h]
  _QWORD v14[3]; // [rsp+50h] [rbp-29h] BYREF
  int v15; // [rsp+68h] [rbp-11h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+2Fh]

  v2 = 0;
  v3 = (CShape **)(a1 + 160);
  if ( *(_QWORD *)(a1 + 160) )
  {
    v10 = 0LL;
    v14[0] = &CRegionShape::`vftable';
    v14[1] = 0LL;
    v14[2] = &v15;
    v15 = 0;
    v16 = 0LL;
    v5 = (const struct tagRECT *)CMilRectLFromD2D_RECT_F((int *)&v11, a2);
    CRegionShape::BuildFromRects((__int64)v14, v5, 1u);
    v6 = *v3;
    v11 = &v10;
    v12 = 0LL;
    v13 = 1;
    v2 = CShape::Combine(v6, v7, (char *)v14, (int *)(a1 + 92), 2, &v12);
    if ( v13 )
    {
      std::unique_ptr<CShape>::reset(
        (__int64 (__fastcall ****)(_QWORD, __int64))v11,
        (__int64 (__fastcall ***)(_QWORD, __int64))v12);
    }
    if ( v2 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0xA6u, 0LL);
    }
    else
    {
      if ( ShapeBoundsEmpty(v10) )
      {
        v8 = 0LL;
      }
      else
      {
        v8 = v10;
        v10 = 0LL;
      }
      std::unique_ptr<CShape>::reset(
        (__int64 (__fastcall ****)(_QWORD, __int64))v3,
        (__int64 (__fastcall ***)(_QWORD, __int64))v8);
    }
    CRegionShape::~CRegionShape((CRegionShape *)v14);
    if ( v10 )
    {
      (**(void (__fastcall ***)(struct CShape *, __int64))v10)(v10, 1LL);
    }
  }
  return (unsigned int)v2;
}
