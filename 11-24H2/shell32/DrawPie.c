/*
 * XREFs of DrawPie @ 0x180482B60
 * Callers:
 *     ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z @ 0x18030BE90 (-_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1801B9038 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ??0Bitmap@Gdiplus@@QEAA@HHH@Z @ 0x18042ED80 (--0Bitmap@Gdiplus@@QEAA@HHH@Z.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z @ 0x18042EE04 (--0Graphics@Gdiplus@@QEAA@PEAVImage@1@@Z.c)
 *     ?DrawImage@Graphics@Gdiplus@@QEAA?AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttributes@2@P6AHPEAX@Z4@Z @ 0x18042F4F4 (-DrawImage@Graphics@Gdiplus@@QEAA-AW4Status@2@PEAVImage@2@AEBVRect@2@HHHHW4Unit@2@PEBVImageAttri.c)
 *     ?SetInterpolationMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4InterpolationMode@2@@Z @ 0x1804306A8 (-SetInterpolationMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4InterpolationMode@2@@Z.c)
 *     ?SetCompositingMode@Graphics@Gdiplus@@QEAA?AW4Status@2@W4CompositingMode@2@@Z @ 0x1804827D8 (-SetCompositingMode@Graphics@Gdiplus@@QEAA-AW4Status@2@W4CompositingMode@2@@Z.c)
 *     ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z @ 0x18048280C (-_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z.c)
 */

__int64 __fastcall DrawPie(HDC a1, _DWORD *a2, int a3, int a4)
{
  int v5; // edi
  int v8; // esi
  int v9; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v15; // [rsp+40h] [rbp-59h]
  __int64 v16; // [rsp+48h] [rbp-51h]
  struct tagRECT v17; // [rsp+68h] [rbp-31h] BYREF
  __int64 v18; // [rsp+78h] [rbp-21h] BYREF
  int v19; // [rsp+80h] [rbp-19h]
  __int64 v20; // [rsp+88h] [rbp-11h] BYREF
  int v21; // [rsp+90h] [rbp-9h]
  unsigned int v22[4]; // [rsp+98h] [rbp-1h] BYREF
  Image v23[8]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+B0h] [rbp+17h]
  int v25; // [rsp+B8h] [rbp+1Fh]

  v5 = a2[2] - *a2;
  v8 = a2[3] - a2[1];
  v9 = v5;
  if ( v5 >= v8 )
    v9 = a2[3] - a2[1];
  *(_QWORD *)&v17.left = 0LL;
  v17.right = 2 * v9;
  v17.bottom = 2 * v9;
  Gdiplus::Bitmap::Bitmap((Gdiplus::Bitmap *)v23, 2 * v9, 2 * v9);
  v11 = v25;
  v25 = 0;
  if ( !v11 )
  {
    Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v20, (struct Image *)v23);
    v12 = v21;
    v21 = 0;
    if ( !v12 && !(unsigned int)Gdiplus::Graphics::SetCompositingMode((__int64)&v20) )
    {
      _DrawPie((struct Gdiplus::Graphics *)&v20, &v17, a3, 2 * a4);
      Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v18, a1);
      v13 = v19;
      v19 = 0;
      if ( !v13
        && !(unsigned int)Gdiplus::Graphics::SetCompositingMode((__int64)&v18)
        && !(unsigned int)Gdiplus::Graphics::SetInterpolationMode((__int64)&v18) )
      {
        v22[2] = v9;
        v22[3] = v9;
        v22[0] = *a2 + (v5 - v9) / 2;
        v22[1] = a2[1] + (v8 - v9) / 2;
        Gdiplus::Graphics::DrawImage((__int64)&v18, (__int64)v23, v22, 0, 0, v17.right, v17.bottom, v15, v16, 0LL, 0LL);
      }
      GdipDeleteGraphics(v18);
    }
    GdipDeleteGraphics(v20);
  }
  return GdipDisposeImage(v24);
}
