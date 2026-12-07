/*
 * XREFs of ?Release@CCompressedSourceBitmap@@WHI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMappedTexture@@UEAAKXZ
 */

__int64 __fastcall CCompressedSourceBitmap::Release(__int64 a1)
{
  return CMappedTexture::Release(a1 - 120);
}
