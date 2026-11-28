/*
 * XREFs of ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x180377494
 * Callers:
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x180377A10 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x1800D8C3C (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800FFAE8 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108DEC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@PEAUHBITMAP__@@@Z @ 0x18010D1D0 (--0-$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@PEAUHBITMAP__@@@Z.c)
 *     ??1?$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18010F5C4 (--1-$AutoSelectObject@PEAUHBITMAP__@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall GDIHelpers::AddBackgroundForIcon(
        HANDLE h,
        int *a2,
        LONG *a3,
        const struct tagSIZE *a4,
        const struct tagSIZE *a5,
        struct tagSIZE *a6)
{
  HDC CompatibleDC; // rax
  HDC v11; // rbx
  HDC v12; // rax
  HDC v13; // rdi
  const char *v14; // r9
  unsigned int LastError; // esi
  LONG v16; // eax
  LONG v17; // eax
  HBITMAP v18; // rax
  HBITMAP v19; // rsi
  LONG v21; // ecx
  int v22; // r9d
  LONG v23; // eax
  const struct tagRECT *v24; // r8
  LONG cy; // r11d
  LONG cx; // r9d
  LONG v27; // eax
  bool v28; // cc
  BLENDFUNCTION ftn[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *ppvBits; // [rsp+68h] [rbp-98h] BYREF
  struct tagSIZE *v31; // [rsp+70h] [rbp-90h]
  HDC v32[2]; // [rsp+78h] [rbp-88h] BYREF
  _OWORD pv[2]; // [rsp+88h] [rbp-78h] BYREF
  HDC v34[2]; // [rsp+A8h] [rbp-58h] BYREF
  RECT v35; // [rsp+B8h] [rbp-48h] BYREF
  BITMAPINFO pbmi; // [rsp+C8h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v31 = a6;
  CompatibleDC = CreateCompatibleDC(0LL);
  v11 = CompatibleDC;
  if ( !CompatibleDC )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x178,
      (__int64)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v12 = CreateCompatibleDC(CompatibleDC);
  v13 = v12;
  if ( !v12 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (__int64)"shell\\inc\\GDIHelpers.h",
      (const char *)0x8007000ELL);
LABEL_9:
    DeleteDC(v11);
    return 2147942414LL;
  }
  Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::AutoSelectObject<HBITMAP__ *>(v32, v12, h);
  memset(pv, 0, sizeof(pv));
  if ( GetObjectW(h, 32, pv) )
  {
    v16 = *a3;
    memset(&pbmi.bmiHeader.biWidth, 0, 40);
    pbmi.bmiHeader.biWidth = v16;
    v17 = a3[1];
    ppvBits = 0LL;
    pbmi.bmiHeader.biHeight = v17;
    pbmi.bmiHeader.biSize = 44;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v18 = CreateDIBSection(v11, &pbmi, 0, &ppvBits, 0LL, 0);
    *(_QWORD *)&ftn[0].BlendOp = v18;
    v19 = v18;
    if ( !v18 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D,
        (__int64)"shell\\inc\\GDIHelpers.h",
        (const char *)0x8007000ELL);
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)ftn);
      Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>((__int64)v32);
      DeleteDC(v13);
      goto LABEL_9;
    }
    Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::AutoSelectObject<HBITMAP__ *>(v34, v11, v18);
    v35.left = (*a3 - a4->cx) / 2;
    v21 = a4->cx + v35.left;
    v22 = *a2;
    v35.top = (a3[1] - a4->cy) / 2;
    v23 = a4->cy + v35.top;
    v35.right = v21;
    v35.bottom = v23;
    GDIHelpers::FillRectARGB(v11, &v35, v24, v22);
    cy = DWORD2(pv[0]);
    cx = DWORD1(pv[0]);
    v27 = *a3;
    if ( a5->cx < SDWORD1(pv[0]) )
      cx = a5->cx;
    v28 = a5->cy < SDWORD2(pv[0]);
    ftn[0] = (BLENDFUNCTION)33488896;
    if ( v28 )
      cy = a5->cy;
    GdiAlphaBlend(v11, (v27 - cx) / 2, (a3[1] - cy) / 2, cx, cy, v13, 0, 0, SDWORD1(pv[0]), SDWORD2(pv[0]), ftn[0]);
    *(_QWORD *)&ftn[0].BlendOp = 0LL;
    *v31 = (struct tagSIZE)v19;
    Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>((__int64)v34);
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)ftn);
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
  Microsoft::WRL::Wrappers::AutoSelectObject<HBITMAP__ *>::~AutoSelectObject<HBITMAP__ *>((__int64)v32);
  DeleteDC(v13);
  DeleteDC(v11);
  return LastError;
}
