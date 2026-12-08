/*
 * XREFs of ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$IntersectRectT@UD2D_POINTANDSIZE_L@@@@YAHPEAUD2D_POINTANDSIZE_L@@PEBU0@1@Z
 *     ?CreateRectangleGeometry@ResourceHelper@@SAJHHHHPEAPEAVCRectangleGeometryProxy@@@Z
 *     ?GetCVIRect@CDesktopThumbnailCVI@@QEAA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@XZ
 *     ?GetRealizationSize@CDesktopThumbnailCVI@@QEAA?AUtagSIZE@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CRectResourceProxy@@QEAAJAEBUD2D_RECT_F@@@Z
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 *     ?Width@?$TMilRect@HUtagRECT@@U_CMilRectL_@RectUniqueness@@@@QEBAHXZ
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopThumbnailCVIVisual::ValidateVisual(CDesktopThumbnailCVIVisual *this, __int64 a2, __int64 a3)
{
  int RectangleGeometry; // edi
  __int64 v5; // rdx
  char v7; // cl
  _DWORD *v8; // rdx
  LONG v9; // edi
  LONG v10; // eax
  FLOAT v11; // ecx
  int v12; // eax
  FLOAT v13; // ecx
  CDesktopThumbnailCVI *v14; // rcx
  int v15; // r15d
  unsigned int v16; // eax
  int v17; // edx
  int v18; // edx
  __m128i v19; // xmm4
  int v20; // eax
  double v21; // xmm4_8
  double v22; // xmm4_8
  LONG v23; // eax
  CRectResourceProxy *v24; // rcx
  FLOAT v25; // xmm3_4
  float v26; // xmm1_4
  RECT v27; // [rsp+30h] [rbp-40h] BYREF
  int v28[4]; // [rsp+40h] [rbp-30h] BYREF
  struct D2D_RECT_F v29; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  RectangleGeometry = CRenderDataVisual::ValidateVisual(this, a2, a3);
  if ( RectangleGeometry < 0 )
  {
    v5 = 407LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"clientcore\\windows\\dwm\\udwm\\desktopthumbnail.cpp",
      (const char *)(unsigned int)RectangleGeometry);
    return (unsigned int)RectangleGeometry;
  }
  if ( (*((_DWORD *)this + 8) & 0x1000) != 0 )
  {
    if ( *((_BYTE *)this + 297) || (v7 = 1, (*((_DWORD *)this + 75) & 0x100000) != 0) )
    {
      v7 = 0;
    }
    if ( *((_QWORD *)this + 30) )
    {
      if ( *((_QWORD *)this + 31) )
      {
        v8 = (_DWORD *)*((_QWORD *)this + 34);
        if ( v8 )
        {
          v9 = *((_DWORD *)this + 18);
          v10 = *((_DWORD *)this + 19);
          v27.right = v9;
          v27.bottom = v10;
          *(_QWORD *)&v27.left = 0LL;
          *(RECT *)v28 = v27;
          v29 = 0LL;
          if ( v7 )
          {
            v11 = 0.0;
            LODWORD(v29.left) = -*((_DWORD *)this + 16);
            LODWORD(v29.top) = -*((_DWORD *)this + 17);
            if ( v8[57] - v8[55] >= 0 )
            {
              LODWORD(v11) = v8[57] - v8[55];
            }
            v12 = v8[58] - v8[56];
            v29.right = v11;
            v13 = 0.0;
            if ( v12 >= 0 )
            {
              v13 = *(float *)&v12;
            }
            v29.bottom = v13;
            IntersectRectT<D2D_POINTANDSIZE_L>(v28, &v29, &v27.left);
          }
          CDesktopThumbnailCVI::GetCVIRect(*((_QWORD *)this + 33), &v27);
          CDesktopThumbnailCVI::GetRealizationSize(v14, &v29);
          v15 = *((_DWORD *)this + 70);
          v16 = TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Width(&v27, *((unsigned int *)this + 72));
          v18 = v17 - v15;
          v19 = _mm_cvtsi32_si128(v16);
          v20 = 0;
          *(_QWORD *)&v21 = *(_OWORD *)&_mm_cvtepi32_pd(v19);
          if ( v18 >= 0 )
          {
            v20 = v18;
          }
          v22 = v21 * (double)v9 / ((double)v20 * (double)SLODWORD(v29.left));
          if ( (*((_DWORD *)this + 75) & 0x100000) == 0 )
          {
            goto LABEL_22;
          }
          if ( !*((_BYTE *)this + 298) )
          {
            *(_QWORD *)&v29.left = 0LL;
            LODWORD(v29.right) = (int)((double)(v27.right - v27.left) / v22);
            LODWORD(v29.bottom) = (int)((double)(v27.bottom - v27.top) / v22);
            IntersectRectT<D2D_POINTANDSIZE_L>(v28, &v29, v28);
LABEL_22:
            v23 = *((_DWORD *)this + 71) - v27.top;
            v24 = (CRectResourceProxy *)*((_QWORD *)this + 31);
            v25 = (double)(v15 - v27.left) + (double)v28[0] / v22;
            v29.left = v25;
            v29.top = (double)v23 + (double)v28[1] / v22;
            v26 = (double)v28[2] / v22;
            v29.right = v26 + v25;
            v29.bottom = (float)((double)v28[3] / v22) + v29.top;
            RectangleGeometry = CRectResourceProxy::Update(v24, &v29);
            if ( RectangleGeometry < 0 )
            {
              v5 = 458LL;
              goto LABEL_3;
            }
            RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                                  v28[0],
                                  v28[1],
                                  v28[2],
                                  (unsigned int)v28[3],
                                  (struct CRectangleGeometryProxy **)this + 30);
            if ( RectangleGeometry < 0 )
            {
              v5 = 460LL;
              goto LABEL_3;
            }
            *((_BYTE *)this + 298) = 1;
          }
        }
      }
    }
    *((_DWORD *)this + 8) &= ~0x1000u;
  }
  return 0LL;
}
