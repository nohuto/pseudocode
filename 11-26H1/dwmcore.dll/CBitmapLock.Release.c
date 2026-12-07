/*
 * XREFs of ?Release@CBitmapLock@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMappedTexture@@UEAAKXZ
 */

__int64 __fastcall CBitmapLock::Release(__int64 a1)
{
  return CMappedTexture::Release(a1 - 16);
}
