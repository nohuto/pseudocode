/*
 * XREFs of ?ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DecodeEdidVendor@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TargetTechName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall SystemSettings::DataModel::MagnifierDisplayTech::ResolveFriendlyName(_QWORD *a1, __int64 a2)
{
  int v4; // esi
  void **v5; // r9
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  HSTRING v8; // rbx
  WCHAR *StringRawBuffer; // rdx
  HSTRING string; // [rsp+30h] [rbp-39h] BYREF
  void *v12[4]; // [rsp+40h] [rbp-29h] BYREF
  wchar_t Buffer[32]; // [rsp+60h] [rbp-9h] BYREF

  string = (HSTRING)a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( *(_WORD *)(a2 + 36) )
  {
    std::wstring::wstring(a1, (_WORD *)(a2 + 36));
    return a1;
  }
  v4 = *(_DWORD *)(a2 + 24);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( v4 != 0x80000000 && v4 != 11 && v4 != 13 )
  {
    if ( (*(_BYTE *)(a2 + 20) & 4) != 0 )
    {
      SystemSettings::DataModel::MagnifierDisplayTech::DecodeEdidVendor(v12, *(_WORD *)(a2 + 28));
      if ( v12[2] )
      {
        memset_0(Buffer, 0, sizeof(Buffer));
        v5 = v12;
        if ( v12[3] > (void *)7 )
        {
          v5 = (void **)v12[0];
        }
        StringCchPrintfW(Buffer, 32LL, L"%s %04X", v5, *(unsigned __int16 *)(a2 + 30));
        std::wstring::wstring(a1, Buffer);
        std::wstring::_Tidy_deallocate(v12);
        return a1;
      }
      std::wstring::_Tidy_deallocate(v12);
    }
    SystemSettings::DataModel::MagnifierDisplayTech::TargetTechName((__int64)a1);
    return a1;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Accessibility_Magnifier_InternalDisplay",
                         &string,
                         v6);
  v8 = string;
  if ( ResourceStringById >= 0 && string )
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  }
  else
  {
    StringRawBuffer = L"Internal display";
  }
  std::wstring::wstring(a1, StringRawBuffer);
  WindowsDeleteString(v8);
  return a1;
}
