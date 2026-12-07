/*
 * XREFs of ?QueryInterface@CBitmap@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMappedTexture@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CBitmap::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  return CMappedTexture::QueryInterface(a1 - 24, a2, a3);
}
