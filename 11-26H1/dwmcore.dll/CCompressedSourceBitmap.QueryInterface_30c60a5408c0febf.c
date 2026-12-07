/*
 * XREFs of ?QueryInterface@CCompressedSourceBitmap@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMappedTexture@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CCompressedSourceBitmap::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  return CMappedTexture::QueryInterface(a1 - 16, a2, a3);
}
