/*
 * XREFs of ??_ERadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180211A30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1802108C0 (--1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerSingleton *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::~RadialControllerSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
