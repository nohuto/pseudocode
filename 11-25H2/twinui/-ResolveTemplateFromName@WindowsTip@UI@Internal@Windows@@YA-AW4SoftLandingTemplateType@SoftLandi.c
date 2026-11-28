/*
 * XREFs of ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingTemplateType@SoftLanding@234@Uhstring@winrt@@@Z @ 0x180329D3C
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x1803248AC (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps @ 0x180343694 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180202E88 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18020B8D0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(winrt::hstring *a1)
{
  const WCHAR *v2; // rsi
  LPCWCH *i; // rbx
  unsigned int v4; // ebx
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-20h] BYREF

  v2 = winrt::hstring::c_str(a1);
  for ( i = (LPCWCH *)&Windows::Internal::UI::WindowsTip::c_windowsTipTemplateNameMap; ; i += 2 )
  {
    if ( i == (LPCWCH *)off_180404A20 )
    {
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, (unsigned int)winrt::impl::error_invalid_argument);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    }
    if ( CompareStringOrdinal(i[1], -1, v2, -1, 1) == 2 )
      break;
  }
  v4 = *(_DWORD *)i;
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)a1);
  return v4;
}
