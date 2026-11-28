/*
 * XREFs of ?IsTabTipEnabled@@YAHHHKKPEAK@Z @ 0x180036A64
 * Callers:
 *     ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180035E90 (-WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x180036290 (-_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002C278 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002C278.c)
 */

_BOOL8 __fastcall IsTabTipEnabled(__int64 a1, int a2, int a3, __int16 a4)
{
  BOOL v7; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  v7 = a3 != 2;
  if ( a3 == 2 || (a3 & 1) != 0 || a2 )
  {
    if ( a3 != 2 && (a3 & 1) == 0 )
      return (a4 & 0x105) != 0 && v7;
  }
  else
  {
    return 0;
  }
  return v7;
}
