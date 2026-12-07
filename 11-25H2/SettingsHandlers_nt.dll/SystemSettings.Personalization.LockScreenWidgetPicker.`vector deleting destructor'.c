/*
 * XREFs of ??_ELockScreenWidgetPicker@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetPicker@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetPicker *__fastcall SystemSettings::Personalization::LockScreenWidgetPicker::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetPicker::~LockScreenWidgetPicker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
