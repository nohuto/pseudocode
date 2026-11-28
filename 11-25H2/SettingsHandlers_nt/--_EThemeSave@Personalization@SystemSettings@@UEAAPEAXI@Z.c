/*
 * XREFs of ??_EThemeSave@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801ED480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ThemeSave@Personalization@SystemSettings@@UEAA@XZ @ 0x1801ED2C0 (--1ThemeSave@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ThemeSave *__fastcall SystemSettings::Personalization::ThemeSave::`vector deleting destructor'(
        SystemSettings::Personalization::ThemeSave *this,
        char a2)
{
  SystemSettings::Personalization::ThemeSave::~ThemeSave(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
