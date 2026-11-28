/*
 * XREFs of ??_ELockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180157AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180155F50 (--1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetRemoveButton *__fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetRemoveButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetRemoveButton::~LockScreenWidgetRemoveButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
