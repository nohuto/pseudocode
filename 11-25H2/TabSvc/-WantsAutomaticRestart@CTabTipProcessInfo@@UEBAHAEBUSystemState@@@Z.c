/*
 * XREFs of ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180035E90
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180028DC4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002C278 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002C278.c)
 *     ?IsTabTipEnabled@@YAHHHKKPEAK@Z @ 0x180036A64 (-IsTabTipEnabled@@YAHHHKKPEAK@Z.c)
 */

__int64 __fastcall CTabTipProcessInfo::WantsAutomaticRestart(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  int v3; // ecx
  const char *v4; // r9
  unsigned int v5; // ebx
  unsigned int *v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1CA,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penprocessinfo.cpp",
      v4);
  if ( !*((_DWORD *)a2 + 2) && !*((_DWORD *)a2 + 3) )
    return (unsigned int)IsTabTipEnabled(v3, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 4), v7) != 0;
  return v5;
}
