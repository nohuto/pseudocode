/*
 * XREFs of ??_ELockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetRemoveButton *__fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetRemoveButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetRemoveButton::~LockScreenWidgetRemoveButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
