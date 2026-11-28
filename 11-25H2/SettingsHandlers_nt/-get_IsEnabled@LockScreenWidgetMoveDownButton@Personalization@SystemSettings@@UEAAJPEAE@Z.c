/*
 * XREFs of ?get_IsEnabled@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801CD0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z @ 0x18017284C (--8winrt@@YA_NAEBUhstring@0@0@Z.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801FDEEC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::get_IsEnabled(
        SystemSettings::Personalization::LockScreenWidgetMoveDownButton *this,
        unsigned __int8 *a2)
{
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  *a2 = 1;
  if ( *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 36) )
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    if ( winrt::operator==((__int64)this + 248, (__int64 *)Instance + 35) )
      *a2 = 0;
  }
  return 0LL;
}
