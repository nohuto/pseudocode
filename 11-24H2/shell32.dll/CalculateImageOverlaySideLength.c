/*
 * XREFs of ?CalculateImageOverlaySideLength@@YAHH@Z
 * Callers:
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z
 *     ?MapImageSizeToSHIL@@YAHH@Z
 * Callees:
 *     ?CalculateImageOverlaySideLengthForDPI@@YAHHH@Z
 */

__int64 __fastcall CalculateImageOverlaySideLength(int a1)
{
  UINT DpiForSystem; // eax

  DpiForSystem = GetDpiForSystem();
  return CalculateImageOverlaySideLengthForDPI(a1, DpiForSystem);
}
