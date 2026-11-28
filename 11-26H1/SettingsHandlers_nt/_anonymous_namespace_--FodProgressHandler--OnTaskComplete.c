/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x180095500
 * Callers:
 *     _anonymous_namespace_::FodProgressHandler::Error @ 0x180094B50 (_anonymous_namespace_--FodProgressHandler--Error.c)
 *     _anonymous_namespace_::FodProgressHandler::ResolveSource @ 0x180095750 (_anonymous_namespace_--FodProgressHandler--ResolveSource.c)
 *     _anonymous_namespace_::FodProgressHandler::Terminate @ 0x180095AF0 (_anonymous_namespace_--FodProgressHandler--Terminate.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x180047FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall anonymous_namespace_::FodProgressHandler::OnTaskComplete(__int64 a1, char a2)
{
  void *v4; // rdx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
    *(_BYTE *)(a1 + 89) = 1;
  *(_BYTE *)(a1 + 88) = a2;
  wil::details::SetEvent(*(wil::details **)(a1 + 80), v4);
}
