/*
 * XREFs of ??_EFxRelatedDevice@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FxRelatedDevice@@UEAA@XZ
 *     ??3FxObject@@SAXPEAX@Z
 */

FxRelatedDevice *__fastcall FxRelatedDevice::`vector deleting destructor'(FxRelatedDevice *this, char a2)
{
  FxRelatedDevice::~FxRelatedDevice(this);
  if ( (a2 & 1) != 0 )
  {
    FxObject::operator delete((char *)this);
  }
  return this;
}
