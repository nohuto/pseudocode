/*
 * XREFs of ?GetRuntimeClassName@ContactCardExperienceContractRedirector@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801A6F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ContactCardExperienceContractRedirector::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::GetRuntimeClassName(
           (Windows::Internal::UI::StartScreen::JumpListBrokeredStatics *)(a1 - 40),
           a2);
}
