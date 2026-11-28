/*
 * XREFs of ??0CGraphicsInit@@QEAA@XZ @ 0x180166410
 * Callers:
 *     ??0CImageData@@QEAA@XZ @ 0x180166374 (--0CImageData@@QEAA@XZ.c)
 *     CImageDataFactory_CreateInstance @ 0x1801AA090 (CImageDataFactory_CreateInstance.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18030BF24 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1805373F0 (-GetFinalBitmap@CStackComposer@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

CGraphicsInit *__fastcall CGraphicsInit::CGraphicsInit(CGraphicsInit *this)
{
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v3 = 1;
  if ( (unsigned int)GdiplusStartup(this, &v3, 0LL) )
    *(_QWORD *)this = 0LL;
  return this;
}
