/*
 * XREFs of ?IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ
 * Callers:
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     IsWinUIDialogActive
 */

bool __fastcall CAutoPlayParams::IsWinUIDialogOpen(CAutoPlayParams *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  return IsWinUIDialogActive((_QWORD *)this + 8, (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 9);
}
