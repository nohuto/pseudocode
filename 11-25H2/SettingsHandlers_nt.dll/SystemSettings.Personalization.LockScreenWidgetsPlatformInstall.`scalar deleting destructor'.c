/*
 * XREFs of ??_GLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *__fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::~LockScreenWidgetsPlatformInstall(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
