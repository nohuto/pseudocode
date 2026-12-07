/*
 * XREFs of ?OnSingletonDeinit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  if ( *((_BYTE *)this + 297) )
  {
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 248));
    *((_BYTE *)this + 297) = 0;
  }
}
