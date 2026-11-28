/*
 * XREFs of ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x1801092D8
 * Callers:
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180108C90 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?MapImageSizeToSHIL@@YAHH@Z @ 0x1805DB3D4 (-MapImageSizeToSHIL@@YAHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1805DBC40 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalculateImageOverlaySideLength(int a1)
{
  UINT DpiForSystem; // eax

  DpiForSystem = GetDpiForSystem();
  return CalculateImageOverlaySideLengthForDPI(a1, DpiForSystem);
}
