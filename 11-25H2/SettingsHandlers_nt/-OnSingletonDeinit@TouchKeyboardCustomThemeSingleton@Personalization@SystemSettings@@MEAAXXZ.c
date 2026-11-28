/*
 * XREFs of ?OnSingletonDeinit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x180207660
 * Callers:
 *     <none>
 * Callees:
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x180209428 (-Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  if ( *((_BYTE *)this + 608) )
  {
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 400));
    *((_BYTE *)this + 608) = 0;
  }
}
