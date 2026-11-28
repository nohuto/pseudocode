/*
 * XREFs of ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x18003474C
 * Callers:
 *     ?ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180010CA0 (-ShouldRun@COobeTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x1800342E0 (-ShouldRun@CSystemTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x1800342F0 (-ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180034360 (-WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession@@@details@wil@@QEAA_NXZ @ 0x180034790 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSess.c)
 *     ?IsTabTipEnabled@@YAHHHKKPEAK@Z @ 0x1800354F0 (-IsTabTipEnabled@@YAHHHKKPEAK@Z.c)
 *     ?IsTabTipPrelaunchEnabled@@YA_NXZ @ 0x180035564 (-IsTabTipPrelaunchEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CTabTipProcessInfo::_ShouldRun(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  int v3; // ecx
  __int64 result; // rax
  unsigned int *v5; // [rsp+20h] [rbp-18h]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PreventLaunchingTabTipInMultiSession>::GetImpl'::`2'::impl) )
    return IsTabTipEnabled(v3, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 4), v5);
  result = IsTabTipPrelaunchEnabled();
  if ( (_BYTE)result )
    return IsTabTipEnabled(v3, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 4), v5);
  return result;
}
