/*
 * XREFs of ?get_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsColorPrevalence(bool *a1)
{
  return SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
           (HKEY)a1,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           L"ColorPrevalence",
           a1);
}
