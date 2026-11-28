/*
 * XREFs of ??_GLockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801AF6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801AD968 (--1LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetMoveUpButton *__fastcall SystemSettings::Personalization::LockScreenWidgetMoveUpButton::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetMoveUpButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetMoveUpButton::~LockScreenWidgetMoveUpButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
