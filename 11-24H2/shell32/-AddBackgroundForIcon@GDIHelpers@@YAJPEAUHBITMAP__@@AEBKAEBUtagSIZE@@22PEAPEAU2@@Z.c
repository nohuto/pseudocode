/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803AF6CC
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803AFEA0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x1800344B4 (--1-$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180216DAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1803AFC18 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 */

__int64 __fastcall GDIHelpers::AddBackgroundForIcon(
        HANDLE h,
        HBITMAP a2,
        LONG *a3,
        const struct tagSIZE *a4,
        const struct tagSIZE *a5,
        struct tagSIZE *a6)
{
  HDC CompatibleDC; // rax
  HDC v10; // rdi
  HDC v11; // rax
  HDC v12; // rbx
  HGDIOBJ v13; // r12
  const char *v14; // r9
  unsigned int LastError; // esi
  LONG v16; // eax
  HBITMAP v17; // rax
  HBITMAP v18; // rsi
  HGDIOBJ v20; // r15
  int v21; // ecx
  int v22; // eax
  int v23; // r9d
  const struct tagRECT *v24; // r8
  int cy; // r11d
  int cx; // r9d
  unsigned int hSection; // [rsp+20h] [rbp-C9h]
  bool offset; // [rsp+28h] [rbp-C1h]
  BLENDFUNCTION ftn[2]; // [rsp+60h] [rbp-89h] BYREF
  HBITMAP v30; // [rsp+68h] [rbp-81h]
  const struct tagSIZE *v31; // [rsp+70h] [rbp-79h]
  struct tagSIZE *v32; // [rsp+78h] [rbp-71h]
  void *ppvBits; // [rsp+80h] [rbp-69h] BYREF
  HDC__ v34; // [rsp+88h] [rbp-61h] BYREF
  int v35; // [rsp+8Ch] [rbp-5Dh]
  int v36; // [rsp+90h] [rbp-59h]
  int v37; // [rsp+94h] [rbp-55h]
  BITMAPINFO pbmi; // [rsp+98h] [rbp-51h] BYREF
  _OWORD pv[2]; // [rsp+C8h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+4Fh]

  v31 = a5;
  v32 = a6;
  v30 = a2;
  CompatibleDC = CreateCompatibleDC(0LL);
  v10 = CompatibleDC;
  if ( !CompatibleDC )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (int)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v11 = CreateCompatibleDC(CompatibleDC);
  v12 = v11;
  if ( !v11 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (int)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
LABEL_9:
    DeleteDC(v10);
    return 2147942414LL;
  }
  memset(pv, 0, sizeof(pv));
  v13 = SelectObject(v11, h);
  if ( GetObjectW(h, 32, pv) )
  {
    v16 = *a3;
    memset(&pbmi.bmiHeader.biWidth, 0, 40);
    pbmi.bmiHeader.biWidth = v16;
    pbmi.bmiHeader.biHeight = a3[1];
    pbmi.bmiHeader.biSize = 44;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    ppvBits = 0LL;
    v17 = CreateDIBSection(v10, &pbmi, 0, &ppvBits, 0LL, 0);
    *(_QWORD *)&ftn[0].BlendOp = v17;
    v18 = v17;
    if ( !v17 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D,
        (int)"shell\\inc\\GDIHelpers.h",
        (const char *)0x8007000ELL);
      CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)ftn);
      SelectObject(v12, v13);
      DeleteDC(v12);
      goto LABEL_9;
    }
    v20 = SelectObject(v10, v17);
    v34.unused = (*a3 - a4->cx) / 2;
    v21 = a4->cx + v34.unused;
    v35 = (a3[1] - a4->cy) / 2;
    v22 = a4->cy + v35;
    v36 = v21;
    v23 = *(_DWORD *)v30;
    v37 = v22;
    GDIHelpers::FillRectARGB(v10, &v34, v24, v23, hSection, offset);
    cy = DWORD2(pv[0]);
    cx = DWORD1(pv[0]);
    ftn[0] = (BLENDFUNCTION)33488896;
    if ( v31->cx < SDWORD1(pv[0]) )
      cx = v31->cx;
    if ( v31->cy < SDWORD2(pv[0]) )
      cy = v31->cy;
    GdiAlphaBlend(v10, (*a3 - cx) / 2, (a3[1] - cy) / 2, cx, cy, v12, 0, 0, SDWORD1(pv[0]), SDWORD2(pv[0]), ftn[0]);
    *(_QWORD *)&ftn[0].BlendOp = 0LL;
    *v32 = (struct tagSIZE)v18;
    SelectObject(v10, v20);
    CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>((void **)ftn);
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x181,
                  (__int64)"shell\\inc\\GDIHelpers.h",
                  v14);
  }
  SelectObject(v12, v13);
  DeleteDC(v12);
  DeleteDC(v10);
  return LastError;
}
