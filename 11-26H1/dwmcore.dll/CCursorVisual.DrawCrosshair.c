/*
 * XREFs of ?DrawCrosshair@CCursorVisual@@AEBAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?Contains@@YA_NAEBUD2D_RECT_F@@AEBUD2D_POINT_2F@@@Z
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 *     ?GetCurrentTargetDesktopScale@CDrawingContext@@QEBA?BMXZ
 *     ?GetCurrentTargetTreeBounds@CDrawingContext@@QEBA?BV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     roundf_0
 */

__int64 __fastcall CCursorVisual::DrawCrosshair(CCursorVisual *this, struct CDrawingContext *a2)
{
  __int128 v2; // xmm0
  __int128 v4; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 v8; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v9; // r8
  const struct D2D_POINT_2F *v10; // rsi
  float CurrentTargetDesktopScale; // xmm11_4
  float v12; // xmm6_4
  float v13; // xmm5_4
  float v14; // xmm0_4
  float v15; // xmm4_4
  FLOAT left; // xmm10_4
  float v17; // xmm2_4
  FLOAT top; // xmm9_4
  float v19; // xmm3_4
  float v20; // xmm6_4
  FLOAT right; // xmm8_4
  FLOAT bottom; // xmm7_4
  float v23; // xmm1_4
  float v24; // xmm5_4
  float v25; // xmm6_4
  float v26; // xmm5_4
  unsigned int v27; // xmm1_4
  unsigned int v28; // xmm4_4
  float y; // xmm0_4
  unsigned int v30; // xmm2_4
  unsigned int v31; // xmm3_4
  unsigned int v32; // xmm6_4
  unsigned int v33; // xmm0_4
  unsigned int v34; // xmm1_4
  unsigned int v35; // xmm5_4
  __int64 v36; // rsi
  int v37; // ebx
  __int64 v38; // rdx
  struct D2D_RECT_F v40; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v41; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v42; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v43; // [rsp+58h] [rbp-B0h]
  __int128 v44; // [rsp+68h] [rbp-A0h]
  __int128 v45; // [rsp+78h] [rbp-90h]
  int v46; // [rsp+88h] [rbp-80h]
  _DWORD v47[16]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v2 = *(_OWORD *)((char *)this + 600);
  v4 = *(_OWORD *)((char *)this + 616);
  v46 = *((_DWORD *)this + 166);
  v42 = v2;
  v6 = *(_OWORD *)((char *)this + 632);
  v43 = v4;
  v7 = *(_OWORD *)((char *)this + 648);
  v44 = v6;
  v45 = v7;
  if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)&v42) )
  {
    if ( CMILMatrix::Invert((CMILMatrix *)&v42, v8, v9) )
    {
      CDrawingContext::GetCurrentTargetTreeBounds((__int64)a2, (__int128 *)&v40);
      if ( !IsEmpty(&v40) )
      {
        CMILMatrix::Transform2DBoundsHelper<1>((__int64)&v42, &v40, &v40.left);
        v10 = (const struct D2D_POINT_2F *)(*((_QWORD *)this + 88) + 220LL);
        if ( Contains(&v40, v10) )
        {
          CurrentTargetDesktopScale = CDrawingContext::GetCurrentTargetDesktopScale(a2);
          v12 = roundf_0(CurrentTargetDesktopScale * 3.0);
          v13 = roundf_0(CurrentTargetDesktopScale * 20.0);
          v14 = v10->y - v13;
          v15 = v10->y - v12;
          left = v40.left;
          v17 = v10->x - v12;
          top = v40.top;
          v19 = v12 + v10->y;
          v20 = v12 + v10->x;
          right = v40.right;
          bottom = v40.bottom;
          *(float *)&v47[2] = v10->x - v13;
          v23 = v13 + v10->x;
          v24 = v13 + v10->y;
          *(float *)&v47[7] = v14;
          v47[0] = LODWORD(v40.left);
          *(float *)&v47[1] = v15;
          *(float *)&v47[8] = v23;
          *(float *)&v47[3] = v19;
          *(float *)&v47[4] = v17;
          v47[5] = LODWORD(v40.top);
          *(float *)&v47[6] = v20;
          *(float *)&v47[9] = v15;
          v47[10] = LODWORD(v40.right);
          *(float *)&v47[11] = v19;
          *(float *)&v47[12] = v17;
          *(float *)&v47[13] = v24;
          *(float *)&v47[14] = v20;
          v47[15] = LODWORD(v40.bottom);
          v25 = roundf_0(CurrentTargetDesktopScale + CurrentTargetDesktopScale);
          v26 = roundf_0(CurrentTargetDesktopScale * 21.0);
          *(float *)&v27 = v10->x - v26;
          *(float *)&v28 = v10->y - v25;
          y = v10->y;
          *(float *)&v30 = v10->x - v25;
          *(FLOAT *)&v42 = left;
          *(float *)&v31 = v25 + v10->y;
          *(float *)&v32 = v25 + v10->x;
          *(float *)&v33 = y - v26;
          *(_QWORD *)((char *)&v42 + 4) = __PAIR64__(v27, v28);
          *(float *)&v34 = v26 + v10->x;
          *(float *)&v35 = v26 + v10->y;
          HIDWORD(v42) = v31;
          *(_QWORD *)&v43 = __PAIR64__(LODWORD(top), v30);
          *(_QWORD *)&v44 = __PAIR64__(v28, v34);
          *((_QWORD *)&v43 + 1) = __PAIR64__(v33, v32);
          *((_QWORD *)&v44 + 1) = __PAIR64__(v31, LODWORD(right));
          *(_QWORD *)&v45 = __PAIR64__(v35, v30);
          *((_QWORD *)&v45 + 1) = __PAIR64__(LODWORD(bottom), v32);
          v36 = *((_QWORD *)this + 88);
          v40.left = 1.0;
          v40.top = 1.0;
          v40.bottom = *(FLOAT *)(v36 + 216);
          v40.right = 1.0;
          *(_QWORD *)&v41 = 4LL;
          *((_QWORD *)&v41 + 1) = v47;
          v37 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v41, (__int64)&v40, 0LL);
          if ( v37 < 0 )
          {
            v38 = 143LL;
LABEL_7:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v38,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
              (const char *)(unsigned int)v37);
            return (unsigned int)v37;
          }
          *(_QWORD *)&v41 = 4LL;
          *((_QWORD *)&v41 + 1) = &v42;
          v37 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v41, v36 + 204, 0LL);
          if ( v37 < 0 )
          {
            v38 = 144LL;
            goto LABEL_7;
          }
        }
      }
    }
  }
  return 0LL;
}
