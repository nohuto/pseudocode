/*
 * XREFs of ?_GetDefaultAutoValue@CPlayToReceiverManager@@AEAAKXZ @ 0x1802C3C80
 * Callers:
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18006D1A4 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x1802C3340 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802C34CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MiracastListenerAutoStart@@@details@wil@@.c)
 */

__int64 __fastcall CPlayToReceiverManager::_GetDefaultAutoValue(
        CPlayToReceiverManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MiracastListenerAutoStart>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  return 0LL;
}
