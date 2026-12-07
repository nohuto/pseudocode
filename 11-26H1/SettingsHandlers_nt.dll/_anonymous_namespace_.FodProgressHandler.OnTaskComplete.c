/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::OnTaskComplete
 * Callers:
 *     _anonymous_namespace_::FodProgressHandler::Error
 *     _anonymous_namespace_::FodProgressHandler::ResolveSource
 *     _anonymous_namespace_::FodProgressHandler::Terminate
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall anonymous_namespace_::FodProgressHandler::OnTaskComplete(__int64 a1, char a2)
{
  void *v4; // rdx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
  {
    *(_BYTE *)(a1 + 89) = 1;
  }
  *(_BYTE *)(a1 + 88) = a2;
  wil::details::SetEvent(*(wil::details **)(a1 + 80), v4);
}
