/*
 * XREFs of ??_EPinMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PinMode@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::ContinuumSetting::PinMode *__fastcall SystemSettings::ContinuumSetting::PinMode::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::PinMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::PinMode::~PinMode(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
