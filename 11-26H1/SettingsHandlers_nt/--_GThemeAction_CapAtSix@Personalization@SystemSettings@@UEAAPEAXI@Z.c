/*
 * XREFs of ??_GThemeAction_CapAtSix@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180195410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ThemeAction@Personalization@SystemSettings@@UEAA@XZ @ 0x180195358 (--1ThemeAction@Personalization@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::ThemeAction_CapAtSix::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Personalization::ThemeAction::~ThemeAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
