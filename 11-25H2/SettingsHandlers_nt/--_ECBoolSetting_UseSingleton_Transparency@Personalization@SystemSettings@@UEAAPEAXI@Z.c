/*
 * XREFs of ??_ECBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180186580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@UEAA@XZ @ 0x180185C34 (--1CBoolSetting_UseSingleton_Transparency@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency *__fastcall SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency::`vector deleting destructor'(
        SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency *this,
        char a2)
{
  SystemSettings::Personalization::CBoolSetting_UseSingleton_Transparency::~CBoolSetting_UseSingleton_Transparency(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
