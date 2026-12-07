/*
 * XREFs of ?SetProtected@CDeviceTextureTarget@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDeviceTextureTarget::SetProtected(CDeviceTextureTarget *this, char a2)
{
  *((_BYTE *)this - 4) = a2;
}
