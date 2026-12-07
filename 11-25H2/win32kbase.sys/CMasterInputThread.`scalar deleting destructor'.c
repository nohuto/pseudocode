/*
 * XREFs of ??_GCMasterInputThread@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3CDeviceAcceleration@@SAXPEAX@Z
 */

CMasterInputThread *__fastcall CMasterInputThread::`scalar deleting destructor'(CMasterInputThread *this, char a2)
{
  *(_QWORD *)this = &CInputThreadBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    CDeviceAcceleration::operator delete((char *)this);
  }
  return this;
}
