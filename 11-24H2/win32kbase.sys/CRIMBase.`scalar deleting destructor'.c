/*
 * XREFs of ??_GCRIMBase@@UEAAPEAXI@Z
 * Callers:
 *     CHidInput_Destroy
 *     CMouseSensor_Destroy
 * Callees:
 *     ??3CDeviceAcceleration@@SAXPEAX@Z
 */

CRIMBase *__fastcall CRIMBase::`scalar deleting destructor'(CRIMBase *this, char a2)
{
  *(_QWORD *)this = &CRIMBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    CDeviceAcceleration::operator delete((char *)this);
  }
  return this;
}
