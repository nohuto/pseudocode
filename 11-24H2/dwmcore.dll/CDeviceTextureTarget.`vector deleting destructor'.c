/*
 * XREFs of ??_ECDeviceTextureTarget@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeviceTextureTarget@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDeviceTextureTarget *__fastcall CDeviceTextureTarget::`vector deleting destructor'(
        CDeviceTextureTarget *this,
        char a2)
{
  CDeviceTextureTarget::~CDeviceTextureTarget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
