/*
 * XREFs of ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x18054804C
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805479B0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z @ 0x1805477B4 (--0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z @ 0x180547904 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z.c)
 *     ?DrawRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z @ 0x180547964 (-DrawRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVPen@2@HHHH@Z.c)
 *     ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x180547DBC (-HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RenderLayer(
        struct MATRIXDATA *a1,
        HBITMAP a2,
        struct Gdiplus::Graphics *a3,
        struct Gdiplus::Pen *a4,
        struct Gdiplus::Pen *a5,
        HDC hdc,
        HGDIOBJ h)
{
  int v9; // r13d
  struct tagRGBQUAD *v10; // rbx
  unsigned __int64 v11; // rcx
  BYTE *p_rgbReserved; // rax
  __int64 v13; // rdx
  HDC CompatibleDC; // rbx
  int v15; // esi
  int v16; // r14d
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  int v25; // ebx
  unsigned int v26; // r12d
  int hDest; // [rsp+20h] [rbp-E0h]
  BLENDFUNCTION v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  HGDIOBJ v30; // [rsp+68h] [rbp-98h]
  HGDIOBJ v31; // [rsp+70h] [rbp-90h]
  __int128 pv; // [rsp+78h] [rbp-88h] BYREF
  struct tagRGBQUAD *v33[2]; // [rsp+88h] [rbp-78h]
  struct MATRIXDATA *v34; // [rsp+98h] [rbp-68h]
  _QWORD *v35; // [rsp+A0h] [rbp-60h]
  _QWORD *v36; // [rsp+A8h] [rbp-58h]
  int v37[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v38; // [rsp+C0h] [rbp-40h]
  _BYTE v39[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-28h]
  __m128i si128; // [rsp+E8h] [rbp-18h] BYREF

  v35 = a4;
  v34 = a1;
  v36 = a5;
  pv = 0LL;
  *(_OWORD *)v33 = 0LL;
  v9 = 0;
  GetObjectW(a2, 32, &pv);
  v10 = v33[1];
  if ( !DIBSectionUtil::HasPartialAlpha(DWORD1(pv), DWORD2(pv), v33[1]) )
  {
    v9 = 1;
    v11 = DWORD2(pv) * (unsigned __int64)DWORD1(pv);
    if ( v11 <= 0xFFFFFFFF )
    {
      if ( (_DWORD)v11 )
      {
        p_rgbReserved = &v10->rgbReserved;
        v13 = (unsigned int)v11;
        do
        {
          *p_rgbReserved = -1;
          p_rgbReserved += 4;
          --v13;
        }
        while ( v13 );
      }
    }
  }
  CompatibleDC = CreateCompatibleDC(hdc);
  if ( CompatibleDC )
  {
    v31 = SelectObject(hdc, a2);
    v30 = SelectObject(CompatibleDC, h);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    SHFillRectClr(CompatibleDC, &si128, 0xFFFFFFFFLL);
    if ( SDWORD1(pv) >= 256 || SDWORD2(pv) >= 256 )
    {
      BitBlt(CompatibleDC, 256 - DWORD1(pv), 256 - DWORD2(pv), SDWORD1(pv), SDWORD2(pv), hdc, 0, 0, 0xCC0020u);
    }
    else
    {
      if ( SDWORD1(pv) >= SDWORD2(pv) )
      {
        v16 = (DWORD2(pv) << 8) / SDWORD1(pv);
        v15 = 256;
      }
      else
      {
        v15 = (DWORD1(pv) << 8) / SDWORD2(pv);
        v16 = 256;
      }
      v29[0] = (BLENDFUNCTION)16711680;
      GdiAlphaBlend(
        CompatibleDC,
        256 - v15,
        256 - v16,
        v15,
        v16,
        hdc,
        0,
        0,
        SDWORD1(pv),
        SDWORD2(pv),
        (BLENDFUNCTION)16711680);
    }
    v30 = SelectObject(CompatibleDC, v30);
    SelectObject(hdc, v31);
    DeleteDC(CompatibleDC);
    *(_QWORD *)&v29[0].BlendOp = 0LL;
    GdipCreateMatrix(v29);
    v17 = *(_QWORD *)&v29[0].BlendOp;
    v31 = *(HGDIOBJ *)&v29[0].BlendOp;
    GdipScaleMatrix(*(_QWORD *)&v29[0].BlendOp, v18, v19, 0LL);
    GdipShearMatrix(v17, v20, v21, 1LL);
    GdipTranslateMatrix(v17, v22, v23, 1LL);
    v24 = GdipSetWorldTransform(*(_QWORD *)a3, v17);
    if ( v24 )
      *((_DWORD *)a3 + 2) = v24;
    *(_OWORD *)v37 = 0LL;
    v38 = 0LL;
    GetObjectW(v30, 32, v37);
    Gdiplus::Bitmap::Bitmap(
      (Gdiplus::Bitmap *)v39,
      v37[1],
      v37[2],
      -v37[3],
      hDest,
      (unsigned __int8 *)(*((_QWORD *)&v38 + 1) + v37[3] * (v37[2] - 1)));
    Gdiplus::Graphics::DrawImage((__int64)a3, (__int64)v39);
    v25 = *((_DWORD *)a3 + 2);
    *((_DWORD *)a3 + 2) = 0;
    v26 = v25 != 0 ? 0x80004005 : 0;
    GdipDisposeImage(v40);
    GdipDeleteMatrix(v31);
    if ( !v25 && v9 )
    {
      Gdiplus::Graphics::DrawRectangle((__int64)a3, v35);
      Gdiplus::Graphics::DrawRectangle((__int64)a3, v36);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v26;
}
