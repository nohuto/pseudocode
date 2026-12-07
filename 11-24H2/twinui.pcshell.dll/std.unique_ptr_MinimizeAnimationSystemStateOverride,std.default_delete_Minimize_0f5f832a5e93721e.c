/*
 * XREFs of ??$?4U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@$0A@@?$unique_ptr@VMinimizeAnimationSystemStateOverride@@U?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     _lambda_abbb930ddb92e06fa07b01ae54ef43e0_::operator()
 * Callees:
 *     ??R?$default_delete@VMinimizeAnimationSystemStateOverride@@@std@@QEBAXPEAVMinimizeAnimationSystemStateOverride@@@Z
 */

MinimizeAnimationSystemStateOverride **__fastcall std::unique_ptr<MinimizeAnimationSystemStateOverride>::operator=<std::default_delete<MinimizeAnimationSystemStateOverride>,0>(
        MinimizeAnimationSystemStateOverride **a1,
        MinimizeAnimationSystemStateOverride **a2)
{
  MinimizeAnimationSystemStateOverride *v2; // rax
  MinimizeAnimationSystemStateOverride *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    std::default_delete<MinimizeAnimationSystemStateOverride>::operator()((__int64)a1, v4);
  }
  return a1;
}
