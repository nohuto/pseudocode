/*
 * XREFs of ??_GCSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CSlideshowEnabledOnBattery::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowEnabledOnBattery::~CSlideshowEnabledOnBattery(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
