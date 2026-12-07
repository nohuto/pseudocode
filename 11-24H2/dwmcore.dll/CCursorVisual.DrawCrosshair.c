/*
 * XREFs of ?DrawCrosshair@CCursorVisual@@AEBAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?Contains@@YA_NAEBUD2D_RECT_F@@AEBUD2D_POINT_2F@@@Z
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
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
  __int64 v10; // rdi
  float CurrentTargetDesktopScale; // xmm11_4
  float v12; // xmm6_4
  float v13; // xmm0_4
  float v14; // xmm13_4
  float v15; // xmm12_4
  FLOAT left; // xmm10_4
  FLOAT top; // xmm9_4
  FLOAT right; // xmm8_4
  FLOAT bottom; // xmm7_4
  float v20; // xmm6_4
  float v21; // xmm0_4
  __int64 v22; // rdi
  int v23; // ebx
  __int64 v24; // rdx
  __int128 v26; // [rsp+28h] [rbp-E0h] BYREF
  struct D2D_RECT_F v27; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v29; // [rsp+58h] [rbp-B0h]
  __int128 v30; // [rsp+68h] [rbp-A0h]
  __int128 v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+88h] [rbp-80h]
  _DWORD v33[16]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v2 = *((_OWORD *)this + 38);
  v4 = *((_OWORD *)this + 39);
  v32 = *((_DWORD *)this + 168);
  v28 = v2;
  v6 = *((_OWORD *)this + 40);
  v29 = v4;
  v7 = *((_OWORD *)this + 41);
  v30 = v6;
  v31 = v7;
  if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)&v28) )
  {
    if ( CMILMatrix::Invert((CMILMatrix *)&v28, v8, v9) )
    {
      CDrawingContext::GetCurrentTargetTreeBounds((__int64)a2, &v27);
      if ( !IsEmpty(&v27) )
      {
        CMILMatrix::Transform2DBoundsHelper<1>((__int64)&v28, &v27, &v27.left);
        v10 = *((_QWORD *)this + 89);
        if ( Contains(&v27, (const struct D2D_POINT_2F *)(v10 + 220)) )
        {
          CurrentTargetDesktopScale = CDrawingContext::GetCurrentTargetDesktopScale(a2);
          v12 = roundf_0(CurrentTargetDesktopScale * 3.0);
          v13 = roundf_0(CurrentTargetDesktopScale * 20.0);
          v14 = *(float *)(v10 + 224);
          v15 = *(float *)(v10 + 220);
          left = v27.left;
          top = v27.top;
          right = v27.right;
          v33[0] = LODWORD(v27.left);
          v33[5] = LODWORD(v27.top);
          *(float *)&v33[7] = v14 - v13;
          v33[10] = LODWORD(v27.right);
          *(float *)&v33[2] = v15 - v13;
          *(float *)&v33[1] = v14 - v12;
          *(float *)&v33[9] = v14 - v12;
          *(float *)&v33[13] = v14 + v13;
          bottom = v27.bottom;
          *(float *)&v33[3] = v14 + v12;
          *(float *)&v33[4] = v15 - v12;
          *(float *)&v33[6] = v15 + v12;
          *(float *)&v33[8] = v15 + v13;
          *(float *)&v33[11] = v14 + v12;
          *(float *)&v33[12] = v15 - v12;
          *(float *)&v33[14] = v15 + v12;
          v33[15] = LODWORD(v27.bottom);
          v20 = roundf_0(CurrentTargetDesktopScale + CurrentTargetDesktopScale);
          v21 = roundf_0(CurrentTargetDesktopScale * 21.0);
          *(FLOAT *)&v28 = left;
          *((FLOAT *)&v29 + 1) = top;
          *((FLOAT *)&v30 + 2) = right;
          *((float *)&v28 + 2) = v15 - v21;
          *((float *)&v28 + 1) = v14 - v20;
          *((float *)&v28 + 3) = v14 + v20;
          *(float *)&v29 = v15 - v20;
          *((float *)&v29 + 3) = v14 - v21;
          *(float *)&v30 = v15 + v21;
          *((float *)&v29 + 2) = v15 + v20;
          *((float *)&v30 + 1) = v14 - v20;
          *((float *)&v30 + 3) = v14 + v20;
          v22 = *((_QWORD *)this + 89);
          *(float *)&v31 = v15 - v20;
          *((float *)&v31 + 2) = v15 + v20;
          *((FLOAT *)&v31 + 3) = bottom;
          v27.left = 1.0;
          *((float *)&v31 + 1) = v14 + v21;
          v27.bottom = *(FLOAT *)(v22 + 216);
          v27.top = 1.0;
          v27.right = 1.0;
          *(_QWORD *)&v26 = 4LL;
          *((_QWORD *)&v26 + 1) = v33;
          v23 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v26, (__int64)&v27);
          if ( v23 < 0 )
          {
            v24 = 146LL;
LABEL_7:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v24,
              (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
              (const char *)(unsigned int)v23);
            return (unsigned int)v23;
          }
          *(_QWORD *)&v26 = 4LL;
          *((_QWORD *)&v26 + 1) = &v28;
          v23 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v26, v22 + 204);
          if ( v23 < 0 )
          {
            v24 = 147LL;
            goto LABEL_7;
          }
        }
      }
    }
  }
  return 0LL;
}
