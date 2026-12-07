/*
 * XREFs of ??_GLockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *__fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::~LockScreenWidgetDynamicMenuItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
