/*
 * XREFs of ?set_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsColorPrevalenceTitleBar(HKEY a1)
{
  return SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
           a1,
           L"Software\\Microsoft\\Windows\\DWM",
           L"ColorPrevalence",
           (char)a1);
}
