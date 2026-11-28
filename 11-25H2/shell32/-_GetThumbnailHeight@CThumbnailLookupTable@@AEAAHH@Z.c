/*
 * XREFs of ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x18023028C
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180056DA0 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805DB9E4 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x1802302B0 (-GetWideThumbnailHeightFromWidth@@YAII@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_GetThumbnailHeight(CThumbnailLookupTable *this, unsigned int a2)
{
  if ( (*((_DWORD *)this + 6) & 0x404) != 0 )
    return GetWideThumbnailHeightFromWidth(a2);
  return a2;
}
