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
  int v9; // edi
  FLOAT v10; // ecx
  int v11; // eax
  FLOAT v12; // ecx
  CDesktopThumbnailCVI *v13; // rcx
  int v14; // r15d
  unsigned int v15; // eax
  int v16; // edx
  int v17; // edx
  __m128i v18; // xmm4
  int v19; // eax
  double v20; // xmm4_8
  double v21; // xmm4_8
  int v22; // eax
  CRectResourceProxy *v23; // rcx
  FLOAT v24; // xmm3_4
  float v25; // xmm1_4
  __int128 v26; // [rsp+30h] [rbp-40h] BYREF
  int v27[4]; // [rsp+40h] [rbp-30h] BYREF
  struct D2D_RECT_F v28; // [rsp+50h] [rbp-20h] BYREF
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
          *((_QWORD *)&v26 + 1) = __PAIR64__(*((_DWORD *)this + 19), v9);
          *(_QWORD *)&v26 = 0LL;
          *(_OWORD *)v27 = v26;
          v28 = 0LL;
          if ( v7 )
          {
            v10 = 0.0;
            LODWORD(v28.left) = -*((_DWORD *)this + 16);
            LODWORD(v28.top) = -*((_DWORD *)this + 17);
            if ( v8[57] - v8[55] >= 0 )
            {
              LODWORD(v10) = v8[57] - v8[55];
            }
            v11 = v8[58] - v8[56];
            v28.right = v10;
            v12 = 0.0;
            if ( v11 >= 0 )
            {
              v12 = *(float *)&v11;
            }
            v28.bottom = v12;
            IntersectRectT<D2D_POINTANDSIZE_L>(v27, (int *)&v28, (int *)&v26);
          }
          CDesktopThumbnailCVI::GetCVIRect(*((_QWORD *)this + 33), &v26);
          CDesktopThumbnailCVI::GetRealizationSize(v13, &v28);
          v14 = *((_DWORD *)this + 70);
          v15 = TMilRect<int,tagRECT,RectUniqueness::_CMilRectL_>::Width(&v26, *((unsigned int *)this + 72));
          v17 = v16 - v14;
          v18 = _mm_cvtsi32_si128(v15);
          v19 = 0;
          *(_QWORD *)&v20 = *(_OWORD *)&_mm_cvtepi32_pd(v18);
          if ( v17 >= 0 )
          {
            v19 = v17;
          }
          v21 = v20 * (double)v9 / ((double)v19 * (double)SLODWORD(v28.left));
          if ( (*((_DWORD *)this + 75) & 0x100000) == 0 )
          {
            goto LABEL_22;
          }
          if ( !*((_BYTE *)this + 298) )
          {
            *(_QWORD *)&v28.left = 0LL;
            LODWORD(v28.right) = (int)((double)(DWORD2(v26) - (int)v26) / v21);
            LODWORD(v28.bottom) = (int)((double)(HIDWORD(v26) - DWORD1(v26)) / v21);
            IntersectRectT<D2D_POINTANDSIZE_L>(v27, (int *)&v28, v27);
LABEL_22:
            v22 = *((_DWORD *)this + 71) - DWORD1(v26);
            v23 = (CRectResourceProxy *)*((_QWORD *)this + 31);
            v24 = (double)(v14 - (int)v26) + (double)v27[0] / v21;
            v28.left = v24;
            v28.top = (double)v22 + (double)v27[1] / v21;
            v25 = (double)v27[2] / v21;
            v28.right = v25 + v24;
            v28.bottom = (float)((double)v27[3] / v21) + v28.top;
            RectangleGeometry = CRectResourceProxy::Update(v23, &v28);
            if ( RectangleGeometry < 0 )
            {
              v5 = 458LL;
              goto LABEL_3;
            }
            RectangleGeometry = ResourceHelper::CreateRectangleGeometry(
                                  v27[0],
                                  v27[1],
                                  v27[2],
                                  (unsigned int)v27[3],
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
