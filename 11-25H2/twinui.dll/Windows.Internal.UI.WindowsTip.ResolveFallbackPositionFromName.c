/*
 * XREFs of ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName(
        winrt::hstring *a1,
        winrt::hstring *a2)
{
  const WCHAR *v4; // rbp
  const unsigned __int16 **i; // rsi
  __int64 v6; // rax

  if ( *(_QWORD *)a2 )
  {
    v4 = winrt::hstring::c_str(a2);
    for ( i = (const unsigned __int16 **)&Windows::Internal::UI::WindowsTip::c_windowsTipBubbleFallbackMap;
          i != (const unsigned __int16 **)&off_1804CBFE0;
          i += 2 )
    {
      if ( CompareStringOrdinal(i[1], -1, v4, -1, 1) == 2 )
      {
        winrt::hstring::hstring(a1, *i);
        goto LABEL_11;
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml>::GetImpl'::`2'::impl) )
    {
      v6 = *(_QWORD *)a2;
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)a1 = v6;
    }
    else
    {
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)a1 = 0LL;
    }
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)a1 = 0LL;
  }
LABEL_11:
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2);
  return a1;
}
