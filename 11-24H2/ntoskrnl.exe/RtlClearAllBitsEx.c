/*
 * XREFs of RtlClearAllBitsEx
 * Callers:
 *     MiCopyToCfgBitMap
 *     MiIdentifyPatchImageDataPages
 *     MiUpdateCfgSystemWideBitmapWorker
 * Callees:
 *     memset_0
 */

void RtlClearAllBitsEx(PRTL_BITMAP_EX BitMapHeader)
{
  memset_0(
    BitMapHeader->Buffer,
    0,
    4 * ((BitMapHeader->SizeOfBitMap >> 5) + ((BitMapHeader->SizeOfBitMap & 0x1F) != 0)));
}
