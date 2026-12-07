/*
 * XREFs of ?BuildFromRectFs@CShape@@SAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IPEAPEAV1@@Z
 * Callers:
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAPEAX_K@Z
 *     ?BuildFromRectFs@CRectanglesShape@@QEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@I@Z
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?CMilRectLFromD2D_RECT_F@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?IsPixelAligned@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     MIDL_user_allocate
 */

__int64 __fastcall CShape::BuildFromRectFs(struct D2D_RECT_F *a1, __int64 a2, _QWORD *a3)
{
  double v3; // xmm2_8
  unsigned int v4; // edi
  int i; // r9d
  int v8; // r9d
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  unsigned int v13; // [rsp+20h] [rbp-88h]
  int v14[4]; // [rsp+30h] [rbp-78h] BYREF
  struct tagRECT v15[4]; // [rsp+40h] [rbp-68h] BYREF

  v4 = 0;
  for ( i = 0; !i; i = v8 + 1 )
  {
    if ( !IsPixelAligned(a1, a2, v3) )
    {
      v9 = CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
      v10 = v9;
      if ( v9 )
      {
        v9[1] = 0LL;
        *v9 = &CRectanglesShape::`vftable';
        v9[2] = v9 + 5;
        v9[3] = v9 + 5;
        v9[4] = v9 + 7;
        v9[7] = 0LL;
        CRectanglesShape::BuildFromRectFs(v9, a1, 1u);
LABEL_10:
        *a3 = v10;
        goto LABEL_13;
      }
      v13 = 82;
      goto LABEL_12;
    }
  }
  `vector constructor iterator'(
    (char *)v15,
    16LL,
    4LL,
    (void (__fastcall *)(char *))TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>);
  v15[0] = *(struct tagRECT *)CMilRectLFromD2D_RECT_F(v14, (__int64)a1);
  v11 = MIDL_user_allocate(0x60uLL);
  v10 = v11;
  if ( v11 )
  {
    v11[1] = 0LL;
    *v11 = &CRegionShape::`vftable';
    v11[2] = v11 + 3;
    *((_DWORD *)v11 + 6) = 0;
    v11[11] = 0LL;
    CRegionShape::BuildFromRects((__int64)v11, v15, 1u);
    goto LABEL_10;
  }
  v13 = 74;
LABEL_12:
  v4 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, v13, 0LL);
LABEL_13:
  operator delete(0LL);
  return v4;
}
