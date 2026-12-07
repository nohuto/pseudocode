/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::Error
 * Callers:
 *     sub_1800F2620
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 *     _anonymous_namespace_::FodProgressHandler::OnTaskComplete
 */

__int64 __fastcall anonymous_namespace_::FodProgressHandler::Error(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  *a4 = 1;
  if ( a2 < 0 )
  {
    *a4 = 3;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
    {
      *(_DWORD *)(a1 + 84) = a2;
    }
    anonymous_namespace_::FodProgressHandler::OnTaskComplete(a1 - 8, 0);
  }
  return 0LL;
}
