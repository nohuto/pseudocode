/*
 * XREFs of ?ResolveTemplateFromName@WindowsTip@UI@Internal@Windows@@YA?AW4SoftLandingTemplateType@SoftLanding@234@Uhstring@winrt@@@Z
 * Callers:
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::ResolveTemplateFromName(winrt::hstring *a1)
{
  const WCHAR *v2; // rsi
  LPCWCH *i; // rbx
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h]
  _BYTE pExceptionObject[24]; // [rsp+48h] [rbp-20h] BYREF

  v2 = winrt::hstring::c_str(a1);
  for ( i = (LPCWCH *)&Windows::Internal::UI::WindowsTip::c_windowsTipTemplateNameMap; ; i += 2 )
  {
    if ( i == (LPCWCH *)&off_1804049F0 )
    {
      v6 = 0;
      v7 = 0LL;
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_invalid_argument, &v6);
      throw (winrt::hresult_invalid_argument *)pExceptionObject;
    }
    if ( CompareStringOrdinal(i[1], -1, v2, -1, 1) == 2 )
    {
      break;
    }
  }
  v4 = *(_DWORD *)i;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1);
  return v4;
}
