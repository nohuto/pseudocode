/*
 * XREFs of ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingOptions@SoftLanding@234@Uhstring@winrt@@@Z @ 0x18032A96C
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x18032567C (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x1803443B4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F62C4 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18020C74C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(winrt::hstring *a1)
{
  const WCHAR *v2; // rsi
  LPCWCH *i; // rdi
  unsigned int v4; // edi

  if ( *(_QWORD *)a1 )
  {
    v2 = winrt::hstring::c_str(a1);
    for ( i = (LPCWCH *)&Windows::Internal::UI::WindowsTip::c_windowsTipNameAlignmentMap;
          i != (LPCWCH *)&Windows::Internal::UI::WindowsTip::c_windowsTipTemplateNameMap;
          i += 2 )
    {
      if ( CompareStringOrdinal(i[1], -1, v2, -1, 1) == 2 )
      {
        v4 = *(_DWORD *)i;
        goto LABEL_8;
      }
    }
  }
  v4 = 0;
LABEL_8:
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1);
  return v4;
}
