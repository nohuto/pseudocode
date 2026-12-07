/*
 * XREFs of ?IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ
 * Callers:
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z
 *     ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     IsWinUIDialogActive
 */

bool __fastcall CProximityParams::IsWinUIDialogOpen(CProximityParams *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  return IsWinUIDialogActive((_QWORD *)this + 3, (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 4);
}
