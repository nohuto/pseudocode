/*
 * XREFs of ?SetValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18012D0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18019C5C8 (-MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSourceManager::SetValue(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        HSTRING a2)
{
  SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated((SystemSettings::Personalization::CBackgroundSingleton *)&SystemSettings::Personalization::g_BackgroundSingleton);
  return 0LL;
}
