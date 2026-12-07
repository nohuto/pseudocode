/*
 * XREFs of ?SetBlackedOutForReadback@CDeviceTextureTarget@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDeviceTextureTarget::SetBlackedOutForReadback(CDeviceTextureTarget *this, char a2)
{
  *((_BYTE *)this + 51) = a2;
}
