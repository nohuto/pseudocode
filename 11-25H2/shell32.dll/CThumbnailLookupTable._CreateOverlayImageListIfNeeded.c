/*
 * XREFs of ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z
 * Callees:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z
 *     ?CalculateImageOverlaySideLength@@YAHH@Z
 *     ?MapImageSizeToSHIL@@YAHH@Z
 */

__int64 __fastcall CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(
        CThumbnailLookupTable *this,
        int a2,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // eax
  const struct _GUID *v9; // r9
  signed int v10; // ebx
  __int64 v11; // rcx

  *a5 = 0LL;
  v8 = MapImageSizeToSHIL(a2);
  if ( v8 == -1 )
  {
    v10 = CalculateImageOverlaySideLength(a2);
    if ( v10 > *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v11) + 48) )
    {
      CThumbnailLookupTable::_CreatePerfectImageList(this, v10, v10, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, a5);
    }
  }
  else if ( !a3 )
  {
    CThumbnailLookupTable::_CreateFixedImageList((struct _GUID *)this, v8, 1, v9, a5);
  }
  return 0LL;
}
