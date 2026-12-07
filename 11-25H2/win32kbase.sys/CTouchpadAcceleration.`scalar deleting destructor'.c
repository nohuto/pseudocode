/*
 * XREFs of ??_GCTouchpadAcceleration@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3CDeviceAcceleration@@SAXPEAX@Z
 */

CTouchpadAcceleration *__fastcall CTouchpadAcceleration::`scalar deleting destructor'(
        CTouchpadAcceleration *this,
        char a2)
{
  *(_QWORD *)this = &CDeviceAcceleration::`vftable';
  if ( (a2 & 1) != 0 )
  {
    CDeviceAcceleration::operator delete((char *)this);
  }
  return this;
}
