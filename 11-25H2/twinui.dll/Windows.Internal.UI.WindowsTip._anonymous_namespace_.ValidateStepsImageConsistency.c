/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUhstring@param@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _CxxThrowException_0
 */

char __fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::ValidateStepsImageConsistency(__int64 *a1)
{
  char result; // al
  __int64 v3; // r8
  __int64 v4; // rcx
  char v5; // r9
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  _QWORD *v8; // r8
  unsigned int v9; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+28h] [rbp-50h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v12[5]; // [rsp+50h] [rbp-28h] BYREF

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  v3 = *a1;
  v4 = a1[1];
  if ( *a1 != v4 )
  {
    result = -73;
    v5 = *(_QWORD *)(v3 + 64) == 0LL;
    v6 = 1LL;
    v7 = 0x6DB6DB6DB6DB6DB7LL * ((v4 - v3) >> 4);
    v8 = (_QWORD *)(v3 + 176);
    while ( v6 < v7 )
    {
      result = *v8 == 0LL;
      if ( result != v5 )
      {
        v9 = 0;
        v10 = 0LL;
        winrt::param::hstring::hstring(
          (winrt::param::hstring *)v12,
          L"All steps must have images or no steps must have images");
        winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_invalid_argument, v12, &v9);
        throw (winrt::hresult_invalid_argument *)pExceptionObject;
      }
      ++v6;
      v8 += 14;
    }
  }
  return result;
}
