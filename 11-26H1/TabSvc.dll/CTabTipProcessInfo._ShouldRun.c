/*
 * XREFs of ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z
 * Callers:
 *     ?ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 *     ?ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 *     ?ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 *     ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession@@@details@wil@@QEAA_NXZ
 *     ?IsTabTipEnabled@@YAHHHKKPEAK@Z
 *     ?IsTabTipPrelaunchEnabled@@YA_NXZ
 */

_BOOL8 __fastcall CTabTipProcessInfo::_ShouldRun(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  __int64 v3; // rcx
  _BOOL8 result; // rax

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession>::GetImpl'::`2'::impl) )
  {
    return IsTabTipEnabled(v3, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 4));
  }
  result = IsTabTipPrelaunchEnabled();
  if ( result )
  {
    return IsTabTipEnabled(v3, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 4));
  }
  return result;
}
