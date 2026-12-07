/*
 * XREFs of ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z
 * Callers:
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ??0Bitmap@Gdiplus@@QEAA@HHHHPEAE@Z
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@HHHHHHW4Unit@2@@Z
 *     ?DrawRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVPen@2@HHHH@Z
 *     ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z
 *     __security_check_cookie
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
  __int64 hDesta; // [rsp+20h] [rbp-E0h]
  __int64 hDestb; // [rsp+20h] [rbp-E0h]
  HDC hdcSrc; // [rsp+28h] [rbp-D8h]
  HDC hdcSrca; // [rsp+28h] [rbp-D8h]
  BLENDFUNCTION v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  HGDIOBJ v34; // [rsp+68h] [rbp-98h]
  HGDIOBJ v35; // [rsp+70h] [rbp-90h]
  __int128 pv; // [rsp+78h] [rbp-88h] BYREF
  struct tagRGBQUAD *v37[2]; // [rsp+88h] [rbp-78h]
  struct MATRIXDATA *v38; // [rsp+98h] [rbp-68h]
  __int64 *v39; // [rsp+A0h] [rbp-60h]
  __int64 *v40; // [rsp+A8h] [rbp-58h]
  int v41[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v42; // [rsp+C0h] [rbp-40h]
  _BYTE v43[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v44; // [rsp+D8h] [rbp-28h]
  __m128i si128; // [rsp+E8h] [rbp-18h] BYREF

  v39 = (__int64 *)a4;
  v38 = a1;
  v40 = (__int64 *)a5;
  pv = 0LL;
  *(_OWORD *)v37 = 0LL;
  v9 = 0;
  GetObjectW(a2, 32, &pv);
  v10 = v37[1];
  if ( !DIBSectionUtil::HasPartialAlpha(DWORD1(pv), DWORD2(pv), v37[1]) )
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
    v35 = SelectObject(hdc, a2);
    v34 = SelectObject(CompatibleDC, h);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    SHFillRectClr((__int64)CompatibleDC, (__int64)&si128, 0xFFFFFFFFLL);
    if ( SDWORD1(pv) >= 256 || SDWORD2(pv) >= 256 )
    {
      v15 = DWORD1(pv);
      v16 = DWORD2(pv);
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
      v33[0] = (BLENDFUNCTION)16711680;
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
    v34 = SelectObject(CompatibleDC, v34);
    SelectObject(hdc, v35);
    DeleteDC(CompatibleDC);
    *(_QWORD *)&v33[0].BlendOp = 0LL;
    GdipCreateMatrix((__int64)v33);
    v17 = *(_QWORD *)&v33[0].BlendOp;
    v35 = *(HGDIOBJ *)&v33[0].BlendOp;
    GdipScaleMatrix(*(__int64 *)&v33[0].BlendOp, v18, v19, 0LL);
    GdipShearMatrix(v17, v20, v21, 1LL);
    GdipTranslateMatrix(v17, v22, v23, 1LL);
    v24 = GdipSetWorldTransform(*(_QWORD *)a3, v17);
    if ( v24 )
    {
      *((_DWORD *)a3 + 2) = v24;
    }
    *(_OWORD *)v41 = 0LL;
    v42 = 0LL;
    GetObjectW(v34, 32, v41);
    Gdiplus::Bitmap::Bitmap(
      (Gdiplus::Bitmap *)v43,
      v41[1],
      v41[2],
      -v41[3],
      hDest,
      (unsigned __int8 *)(*((_QWORD *)&v42 + 1) + v41[3] * (v41[2] - 1)));
    Gdiplus::Graphics::DrawImage((__int64)a3, (__int64)v43);
    v25 = *((_DWORD *)a3 + 2);
    *((_DWORD *)a3 + 2) = 0;
    v26 = v25 != 0 ? 0x80004005 : 0;
    GdipDisposeImage(v44);
    GdipDeleteMatrix((__int64)v35);
    if ( !v25 && v9 )
    {
      LODWORD(hdcSrc) = v16;
      LODWORD(hDesta) = v15;
      Gdiplus::Graphics::DrawRectangle(
        (__int64)a3,
        v39,
        (unsigned int)(256 - v15),
        (unsigned int)(256 - v16),
        hDesta,
        (__int64)hdcSrc);
      LODWORD(hdcSrca) = v16;
      LODWORD(hDestb) = v15;
      Gdiplus::Graphics::DrawRectangle(
        (__int64)a3,
        v40,
        (unsigned int)(256 - v15),
        (unsigned int)(256 - v16),
        hDestb,
        (__int64)hdcSrca);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v26;
}
