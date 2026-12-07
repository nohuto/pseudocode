/*
 * XREFs of ??_GFxDevice@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxDevice@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxDevice *__fastcall FxDevice::`scalar deleting destructor'(FxDevice *this, char a2)
{
  FxDevice::~FxDevice(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
