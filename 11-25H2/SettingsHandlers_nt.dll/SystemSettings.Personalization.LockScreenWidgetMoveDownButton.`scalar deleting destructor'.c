/*
 * XREFs of ??_GLockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetMoveDownButton *__fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetMoveDownButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetMoveDownButton::~LockScreenWidgetMoveDownButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
