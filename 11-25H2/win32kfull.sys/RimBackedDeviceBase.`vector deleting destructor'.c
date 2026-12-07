/*
 * XREFs of ??_ERimBackedDeviceBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnInitialize@RimBackedDeviceBase@@UEAAXXZ
 */

RimBackedDeviceBase *__fastcall RimBackedDeviceBase::`vector deleting destructor'(RimBackedDeviceBase *this, char a2)
{
  *(_QWORD *)this = &RimBackedDeviceBase::`vftable';
  RimBackedDeviceBase::UnInitialize(this);
  if ( (a2 & 1) != 0 )
  {
    Win32FreePool(this);
  }
  return this;
}
