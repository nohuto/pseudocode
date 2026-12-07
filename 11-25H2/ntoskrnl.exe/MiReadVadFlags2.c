/*
 * XREFs of MiReadVadFlags2
 * Callers:
 *     MiCopyToCfgBitMap
 *     MiDeleteVad
 *     MiFillMapFileInfo
 *     MiMapAllImageScpPages
 *     MiMapViewOfImageSection
 *     MiProcessPatchImageCfg
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmQueryVirtualMemory
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReadVadFlags2(__int64 a1)
{
  return *(unsigned int *)(a1 + 64);
}
