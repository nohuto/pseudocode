/*
 * XREFs of ?CopyPixelsHelper@CBitmap@@SAJW4DXGI_FORMAT@@IIIIPEAEII1@Z
 * Callers:
 *     ?CopyPixels@CBitmap@@UEAAJPEBUWICRect@@IIPEAE@Z
 *     ?CopyPixels@CColorKeyBitmap@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@IIPEAE@Z
 *     ?CopyPixels@CD2DBitmap@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@IIPEAE@Z
 *     ?CopyPixels@CSecondarySysmemBitmap@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@IIPEAE@Z
 * Callees:
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?HrCheckBufferSize@@YAJW4DXGI_FORMAT@@IIII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memcpy_0
 */

__int64 __fastcall CBitmap::CopyPixelsHelper(
        int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int8 *Src,
        unsigned int a7,
        unsigned int a8,
        unsigned __int8 *a9)
{
  unsigned __int64 v10; // r15
  __int64 v12; // rdi
  signed __int32 v13; // eax
  unsigned __int32 v14; // ebx
  signed __int32 v15; // eax
  unsigned __int32 v16; // esi
  unsigned __int8 PixelFormatSize; // al
  unsigned int v18; // ecx
  size_t v20; // rbp
  unsigned __int8 *v21; // rbx
  __int64 v22; // rsi
  unsigned __int8 *v23; // rdi

  v10 = a4;
  v12 = a3;
  v13 = HrCheckBufferSize(a1, a4, a2, a3, a5);
  v14 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x3Eu, 0LL);
    return v14;
  }
  else
  {
    v15 = HrCheckBufferSize(a1, a7, a2, v12, a8);
    v16 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x45u, 0LL);
      return v16;
    }
    PixelFormatSize = GetPixelFormatSize(a1);
    if ( !PixelFormatSize || a2 > 0x7FFFFFF8u / PixelFormatSize )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x47u, 0LL);
      return 2147942934LL;
    }
    v18 = (a2 * PixelFormatSize + 7) >> 3;
    if ( v18 <= a7 )
    {
      if ( (_DWORD)v10 != a7 || a7 - v18 >= PixelFormatSize >> 3 )
      {
        if ( (_DWORD)v12 )
        {
          v20 = v18;
          v21 = Src;
          v22 = v12;
          v23 = a9;
          do
          {
            memcpy_0(v23, v21, v20);
            v23 += a7;
            v21 += v10;
            --v22;
          }
          while ( v22 );
        }
        return 0LL;
      }
      if ( is_mul_ok(v10, (unsigned int)v12) )
      {
        memcpy_0(a9, Src, v10 * (unsigned int)v12);
        return 0LL;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x59u, 0LL);
      return 2147942934LL;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x4Cu, 0LL);
    return 2147942487LL;
  }
}
