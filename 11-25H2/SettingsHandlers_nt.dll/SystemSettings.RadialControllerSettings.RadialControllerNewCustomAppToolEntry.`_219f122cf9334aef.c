/*
 * XREFs of ??_GRadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ERadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

RTL_SRWLOCK *__fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::~RadialControllerNewCustomAppToolEntry(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
