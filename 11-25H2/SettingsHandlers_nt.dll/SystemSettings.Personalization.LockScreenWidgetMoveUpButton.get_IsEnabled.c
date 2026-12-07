/*
 * XREFs of ?get_IsEnabled@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveUpButton::get_IsEnabled(
        SystemSettings::Personalization::LockScreenWidgetMoveUpButton *this,
        unsigned __int8 *a2)
{
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  *a2 = 1;
  if ( *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 36) )
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    if ( winrt::operator==((__int64)this + 248, (__int64 *)Instance + 34) )
    {
      *a2 = 0;
    }
  }
  return 0LL;
}
