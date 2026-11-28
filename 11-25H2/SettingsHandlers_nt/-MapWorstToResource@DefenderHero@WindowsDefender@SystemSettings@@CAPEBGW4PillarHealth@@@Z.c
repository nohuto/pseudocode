/*
 * XREFs of ?MapWorstToResource@DefenderHero@WindowsDefender@SystemSettings@@CAPEBGW4PillarHealth@@@Z @ 0x18024A8F4
 * Callers:
 *     ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ @ 0x18024A294 (-Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall SystemSettings::WindowsDefender::DefenderHero::MapWorstToResource(int a1)
{
  const wchar_t *result; // rax

  if ( a1 == 2 )
    return L"SystemSettings_Handler_WindowsSecurity_Status_Green";
  if ( a1 == 4 )
    return L"SystemSettings_Handler_WindowsSecurity_Status_Yellow";
  result = L"SystemSettings_Handler_WindowsSecurity_Status_Green";
  if ( a1 == 8 )
    return L"SystemSettings_Handler_WindowsSecurity_Status_Red";
  return result;
}
