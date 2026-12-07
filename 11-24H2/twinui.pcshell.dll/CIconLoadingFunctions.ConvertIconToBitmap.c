/*
 * XREFs of ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApplicationViewIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z
 * Callees:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     PremultiplyAlphaChannel
 */

__int64 __fastcall CIconLoadingFunctions::ConvertIconToBitmap(
        CIconLoadingFunctions *this,
        HICON a2,
        const struct tagSIZE *a3,
        HBITMAP *a4)
{
  int BitmapFromIconWithAlpha; // eax
  unsigned int v6; // ebx
  HGDIOBJ v7; // rbx
  HBITMAP v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HGDIOBJ ho; // [rsp+40h] [rbp+18h] BYREF
  void *v12; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  ho = 0LL;
  BitmapFromIconWithAlpha = CreateBitmapFromIconWithAlpha(a2, a3->cx, (HBITMAP *)&ho);
  v6 = BitmapFromIconWithAlpha;
  if ( BitmapFromIconWithAlpha < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      42LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      (const char *)(unsigned int)BitmapFromIconWithAlpha);
LABEL_8:
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(&ho);
    return v6;
  }
  v7 = ho;
  v8 = (HBITMAP)PremultiplyAlphaChannel((__int64)ho);
  if ( v8 )
  {
    v12 = 0LL;
    *a4 = v8;
    CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(&v12);
    v6 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    44LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
    (const char *)0x8007000ELL);
  if ( v7 )
  {
    DeleteObject(v7);
  }
  return 2147942414LL;
}
