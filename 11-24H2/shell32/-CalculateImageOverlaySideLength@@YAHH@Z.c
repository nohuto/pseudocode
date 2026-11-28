/*
 * XREFs of ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x1800EF9D8
 * Callers:
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800EF390 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?MapImageSizeToSHIL@@YAHH@Z @ 0x1805C4BA8 (-MapImageSizeToSHIL@@YAHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805C5260 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateImageOverlaySideLength(int a1)
{
  UINT DpiForSystem; // eax

  DpiForSystem = GetDpiForSystem();
  return CalculateImageOverlaySideLengthForDPI(a1, DpiForSystem);
}
