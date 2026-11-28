/*
 * XREFs of ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@U56@@Z @ 0x18032A9F8
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x18032567C (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep @ 0x1803433B4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataForSingleStep.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F62C4 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18020418C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18020C74C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml@@@details@wil@@QEAA_NXZ @ 0x18032B224 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml@@.c)
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName(
        winrt::hstring *a1,
        winrt::hstring *a2)
{
  const WCHAR *v4; // rbp
  const struct Windows::Internal::UI::WindowsTip::WindowsTipBubbleFallbackMapping near *const *i; // rsi
  __int64 v6; // rax

  if ( *(_QWORD *)a2 )
  {
    v4 = winrt::hstring::c_str(a2);
    for ( i = &Windows::Internal::UI::WindowsTip::c_windowsTipBubbleFallbackMap;
          i != (const struct Windows::Internal::UI::WindowsTip::WindowsTipBubbleFallbackMapping near *const *)&off_1804CAFE0;
          i += 2 )
    {
      if ( CompareStringOrdinal(*((LPCWCH *)i + 1), -1, v4, -1, 1) == 2 )
      {
        winrt::hstring::hstring(a1, *(const unsigned __int16 **)i);
        goto LABEL_11;
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingFallbackAnchorRawXml>::GetImpl'::`2'::impl) )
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
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a2);
  return a1;
}
