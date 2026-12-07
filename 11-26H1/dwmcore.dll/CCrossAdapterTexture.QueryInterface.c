/*
 * XREFs of ?QueryInterface@CCrossAdapterTexture@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDeviceTextureTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CCrossAdapterTexture::QueryInterface(__int64 a1, _QWORD *a2, volatile signed __int32 **a3)
{
  return CDeviceTextureTarget::QueryInterface((volatile signed __int32 *)(a1 - 128), a2, a3);
}
