/*
 * XREFs of ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180199368
 * Callers:
 *     ?GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z @ 0x180199260 (-GetSize@CImageData@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x18042F2D0 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?GetDelay@CImageData@@UEAAJPEAK@Z @ 0x18042F620 (-GetDelay@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPageCount@CImageData@@UEAAJPEAK@Z @ 0x18042F850 (-GetPageCount@CImageData@@UEAAJPEAK@Z.c)
 *     ?GetPixelFormat@CImageData@@UEAAJPEAH@Z @ 0x18042F870 (-GetPixelFormat@CImageData@@UEAAJPEAH@Z.c)
 *     ?GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z @ 0x18042F940 (-GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x18042F970 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?IsTransparent@CImageData@@UEAAJXZ @ 0x18042FC90 (-IsTransparent@CImageData@@UEAAJXZ.c)
 *     ?IsVector@CImageData@@UEAAJXZ @ 0x18042FCC0 (-IsVector@CImageData@@UEAAJXZ.c)
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x18042FFC0 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x180430130 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180430180 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1804303A0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x180430A64 (-_GetDisplayedImage@CImageData@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::_EnsureImage(CImageData *this)
{
  if ( *((_DWORD *)this + 21) )
    return *((_QWORD *)this + 13) == 0LL ? 0x80004005 : 0;
  else
    return 2147500037LL;
}
