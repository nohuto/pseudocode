/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callers:
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z
 *     ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 *     _anonymous_namespace_::ListCompatibleBrailleDisplays
 *     SystemSettings::Accessibility::_anonymous_namespace_::SelectDevice
 * Callees:
 *     ??$_Traits_find@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

__int64 __fastcall std::wstring::find(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r10
  __int64 v5; // rax
  __int64 v6; // r10
  const __m128i *v7; // rdx
  unsigned __int64 v8; // r8

  v2 = std::_WChar_traits<wchar_t>::length(a2);
  v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4, v3, v2);
  return std::_Traits_find<std::char_traits<unsigned short>>(v5, *(_QWORD *)(v6 + 16), 0LL, v7, v8);
}
