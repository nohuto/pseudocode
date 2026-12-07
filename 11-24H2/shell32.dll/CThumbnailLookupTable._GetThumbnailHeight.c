/*
 * XREFs of ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetWideThumbnailHeightFromWidth@@YAII@Z
 */

__int64 __fastcall CThumbnailLookupTable::_GetThumbnailHeight(CThumbnailLookupTable *this, unsigned int a2)
{
  if ( (*((_DWORD *)this + 6) & 0x404) != 0 )
  {
    return (unsigned int)GetWideThumbnailHeightFromWidth(a2);
  }
  return a2;
}
