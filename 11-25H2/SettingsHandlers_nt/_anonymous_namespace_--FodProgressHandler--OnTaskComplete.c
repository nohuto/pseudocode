/*
 * XREFs of _anonymous_namespace_::FodProgressHandler::OnTaskComplete @ 0x1800F2F68
 * Callers:
 *     _anonymous_namespace_::FodProgressHandler::Error @ 0x1800F25C0 (_anonymous_namespace_--FodProgressHandler--Error.c)
 *     _anonymous_namespace_::FodProgressHandler::ResolveSource @ 0x1800F31E0 (_anonymous_namespace_--FodProgressHandler--ResolveSource.c)
 *     _anonymous_namespace_::FodProgressHandler::Terminate @ 0x1800F3560 (_anonymous_namespace_--FodProgressHandler--Terminate.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x1800927D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 */

void __fastcall anonymous_namespace_::FodProgressHandler::OnTaskComplete(__int64 a1, char a2)
{
  void *v4; // rdx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
    *(_BYTE *)(a1 + 89) = 1;
  *(_BYTE *)(a1 + 88) = a2;
  wil::details::SetEvent(*(wil::details **)(a1 + 80), v4);
}
