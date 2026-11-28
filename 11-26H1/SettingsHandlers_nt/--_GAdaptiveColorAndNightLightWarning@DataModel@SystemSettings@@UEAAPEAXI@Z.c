/*
 * XREFs of ??_GAdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18005BDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAA@XZ @ 0x18005A670 (--1AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *__fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::`scalar deleting destructor'(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        char a2)
{
  SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::~AdaptiveColorAndNightLightWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
