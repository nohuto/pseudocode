/*
 * XREFs of ?SetUnsupportedFolderName@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEBG@Z @ 0x18019CE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::SetUnsupportedFolderName(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        const unsigned __int16 *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
           (SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 40),
           a2);
}
