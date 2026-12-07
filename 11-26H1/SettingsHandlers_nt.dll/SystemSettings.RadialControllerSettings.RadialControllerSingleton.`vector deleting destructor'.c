/*
 * XREFs of ??_ERadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::RadialControllerSettings::RadialControllerSingleton *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::~RadialControllerSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
