/*
 * XREFs of ?Release@CCrossAdapterTexture@@WHI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CD3DSurface@@UEAAKXZ
 */

__int64 __fastcall CCrossAdapterTexture::Release(__int64 a1)
{
  return CD3DSurface::Release((volatile signed __int32 *)(a1 - 120));
}
