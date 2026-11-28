/*
 * XREFs of SystemSettings::DataModel::MagnifierGetDisplayCountText @ 0x18007CD98
 * Callers:
 *     ?GetNamedValue@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007B5C0 (-GetNamedValue@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?GetProperty@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007BD10 (-GetProperty@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x180077038 (--$_Destroy_range@V-$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPE.c)
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x18007AF8C (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::MagnifierGetDisplayCountText(__int64 a1)
{
  __int64 v2; // rdi
  const wchar_t *v3; // rbx
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  HSTRING v6; // rbx
  PCWSTR v7; // rax
  PCWSTR StringRawBuffer; // rax
  SystemSettings::DataModel::MagnifierMonitorInfo *v9; // rcx
  wchar_t *v10; // r8
  HSTRING string; // [rsp+20h] [rbp-79h] BYREF
  SystemSettings::DataModel::MagnifierMonitorInfo *v13[2]; // [rsp+28h] [rbp-71h] BYREF
  __int64 v14; // [rsp+38h] [rbp-61h]
  HSTRING v15; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int16 v16[64]; // [rsp+50h] [rbp-49h] BYREF

  v15 = (HSTRING)a1;
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors((__int64)v13);
  v2 = 0x6DB6DB6DB6DB6DB7LL * ((v13[1] - v13[0]) >> 4);
  v3 = L"SystemSettings_Accessibility_Magnifier_DisplayCountSingular";
  if ( (_DWORD)v2 != 1 )
    v3 = L"SystemSettings_Accessibility_Magnifier_DisplayCountPlural";
  string = 0LL;
  WindowsDeleteString(0LL);
  v15 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v3, &v15, v4);
  v6 = v15;
  if ( ResourceStringById >= 0
    && v15
    && (WindowsDeleteString(string),
        string = 0LL,
        v7 = WindowsGetStringRawBuffer(v6, 0LL),
        (int)SystemSettings::DataModel::FormatMessageArgAllocHString(v7, &string, (HSTRING *)(unsigned int)v2) >= 0)
    && string )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring(a1, (__int64)StringRawBuffer);
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v6);
    v9 = v13[0];
    if ( v13[0] )
    {
LABEL_12:
      std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(v9, v13[1]);
      std::_Deallocate<16>(v13[0], 16 * ((signed __int64)(v14 - (unsigned __int64)v13[0]) >> 4));
    }
  }
  else
  {
    memset_0(v16, 0, sizeof(v16));
    v10 = L"%u display detected";
    if ( (_DWORD)v2 != 1 )
      v10 = (wchar_t *)L"%u displays detected";
    StringCchPrintfW(v16, 0x40uLL, (size_t *)v10, (unsigned int)v2, string);
    std::wstring::wstring(a1, (__int64)v16);
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v6);
    v9 = v13[0];
    if ( v13[0] )
      goto LABEL_12;
  }
  return a1;
}
