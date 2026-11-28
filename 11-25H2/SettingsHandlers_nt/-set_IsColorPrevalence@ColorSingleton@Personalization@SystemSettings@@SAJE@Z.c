/*
 * XREFs of ?set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801FC0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsColorPrevalence(HKEY a1)
{
  return SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
           a1,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
           (const WCHAR *)L"ColorPrevalence",
           (char)a1);
}
