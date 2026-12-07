/*
 * XREFs of wil::details::lambda_call__lambda_68eceeef3fa7cee13796a2542c05a096___::_lambda_call__lambda_68eceeef3fa7cee13796a2542c05a096___
 * Callers:
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::dtor$13
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61200223@@@details@wil@@QEAA_NXZ
 *     ?StopWatchingLightDismisses@UnderlayInstance@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_68eceeef3fa7cee13796a2542c05a096___::_lambda_call__lambda_68eceeef3fa7cee13796a2542c05a096___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61200223>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61200223>::GetImpl'::`2'::impl) )
    {
      if ( !**(_BYTE **)a1 )
      {
        UnderlayInstance::StopWatchingLightDismisses(*(UnderlayInstance **)(a1 + 8));
      }
    }
  }
}
