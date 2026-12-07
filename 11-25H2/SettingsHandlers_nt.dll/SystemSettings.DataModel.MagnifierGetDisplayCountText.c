/*
 * XREFs of SystemSettings::DataModel::MagnifierGetDisplayCountText
 * Callers:
 *     ?GetNamedValue@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
HSTRING __fastcall SystemSettings::DataModel::MagnifierGetDisplayCountText(HSTRING a1)
{
  void **v2; // rdi
  unsigned __int64 v3; // rsi
  wchar_t *v4; // rbx
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  HSTRING v7; // rbx
  PCWSTR v8; // rax
  WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v10; // r8
  HSTRING string; // [rsp+28h] [rbp-79h] BYREF
  HSTRING v13; // [rsp+30h] [rbp-71h] BYREF
  SystemSettings::DataModel::MagnifierMonitorInfo *v14[2]; // [rsp+38h] [rbp-69h] BYREF
  __int64 v15; // [rsp+48h] [rbp-59h]
  wchar_t Buffer[64]; // [rsp+58h] [rbp-49h] BYREF

  v13 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  *(_OWORD *)v14 = 0LL;
  v15 = 0LL;
  SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors((__int64)v14);
  v2 = (void **)v14[0];
  v3 = 0xEEEEEEEEEEEEEEEFuLL * ((v14[1] - v14[0]) >> 3);
  v4 = L"SystemSettings_Accessibility_Magnifier_DisplayCountSingular";
  if ( (_DWORD)v3 != 1 )
  {
    v4 = L"SystemSettings_Accessibility_Magnifier_DisplayCountPlural";
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  v13 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v4, &v13, v5);
  v7 = v13;
  if ( ResourceStringById >= 0
    && v13
    && (WindowsDeleteString(string),
        string = 0LL,
        v8 = WindowsGetStringRawBuffer(v7, 0LL),
        (int)SystemSettings::DataModel::FormatMessageArgAllocHString(v8, &string, (HSTRING *)(unsigned int)v3) >= 0)
    && string )
  {
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring(a1, StringRawBuffer);
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v7);
    if ( v2 )
    {
LABEL_12:
      std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(v2, v14[1]);
      std::_Deallocate<16,0>(v2, 8 * ((v15 - (__int64)v2) >> 3));
    }
  }
  else
  {
    memset_0(Buffer, 0, sizeof(Buffer));
    v10 = L"%u display detected";
    if ( (_DWORD)v3 != 1 )
    {
      v10 = L"%u displays detected";
    }
    StringCchPrintfW(Buffer, 64LL, v10, (unsigned int)v3, string);
    std::wstring::wstring(a1, Buffer);
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v7);
    if ( v2 )
    {
      goto LABEL_12;
    }
  }
  return a1;
}
