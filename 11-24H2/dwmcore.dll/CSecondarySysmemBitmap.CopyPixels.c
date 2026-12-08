/*
 * XREFs of ?CopyPixels@CSecondarySysmemBitmap@@UEBAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@IIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyPixelsHelper@CBitmap@@SAJW4DXGI_FORMAT@@IIIIPEAEII1@Z
 *     ?DoesContain@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CSecondarySysmemBitmap::CopyPixels(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int8 *a5)
{
  _DWORD *v9; // rdx
  unsigned __int8 PixelFormatSize; // al
  _DWORD *v11; // rdx
  unsigned int v12; // r9d
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  unsigned int v15; // ebx

  if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::DoesContain(
          (unsigned int *)(a1 + 24),
          (tagRECT *)a2)
    || TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty(v9) )
  {
    v15 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x64u, 0LL);
  }
  else
  {
    PixelFormatSize = GetPixelFormatSize(*(_DWORD *)(a1 + 124));
    v13 = v12 * v11[1] + *v11 * (PixelFormatSize >> 3);
    v14 = CBitmap::CopyPixelsHelper(
            *(_DWORD *)(a1 + 124),
            v11[2] - *a2,
            v11[3] - v11[1],
            v12,
            *(_DWORD *)(a1 + 144) - v13,
            (unsigned __int8 *)(*(_QWORD *)(a1 + 136) + v13),
            a3,
            a4,
            a5);
    v15 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x74u, 0LL);
    }
  }
  return v15;
}
