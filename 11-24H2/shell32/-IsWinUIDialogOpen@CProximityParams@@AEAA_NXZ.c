/*
 * XREFs of ?IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ @ 0x1802FA6E4
 * Callers:
 *     ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802F8770 (-FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x1802FF564 (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802FF814 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 */

bool __fastcall CProximityParams::IsWinUIDialogOpen(CProximityParams *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  return IsWinUIDialogActive((_QWORD *)this + 3, (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 4);
}
