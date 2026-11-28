/*
 * XREFs of ??_GLockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801AF660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801AD8E4 (--1LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetMoveDownButton *__fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetMoveDownButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetMoveDownButton::~LockScreenWidgetMoveDownButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
