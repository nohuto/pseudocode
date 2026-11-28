/*
 * XREFs of _lambda_cc87f15ad2d06e41b2bb6d58889b2587_::_lambda_invoker_cdecl_ @ 0x180405400
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180343664 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine@@.c)
 */

__int64 __fastcall lambda_cc87f15ad2d06e41b2bb6d58889b2587_::_lambda_invoker_cdecl_(HWND a1, __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int8 v4; // al

  if ( a2 )
  {
    LOBYTE(a2) = 1;
    AllowDarkModeForWindow(a1, a2);
    SetWindowTheme(a1, L"Explorer", 0LL);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForFileOperationsEngine>::GetImpl'::`2'::impl);
  v4 = ShouldAppsUseDarkMode(v3);
  SendMessageW(a1, 0x31Au, (v4 ^ 1LL) - 4, 3LL);
  return 1LL;
}
