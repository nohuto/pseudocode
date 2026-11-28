/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::EnteringStage @ 0x180094B10
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x180047FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::EnteringStage(__int64 a1, __int64 a2, int a3)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
    *(_DWORD *)(a1 + 88) = a3;
  return 0LL;
}
