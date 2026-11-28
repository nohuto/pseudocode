/*
 * XREFs of ?IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ @ 0x1802FA6B4
 * Callers:
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802F86B0 (-FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x1802FF448 (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802FF814 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 */

bool __fastcall CAutoPlayParams::IsWinUIDialogOpen(CAutoPlayParams *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  return IsWinUIDialogActive((_QWORD *)this + 8, (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 9);
}
