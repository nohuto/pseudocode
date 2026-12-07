/*
 * XREFs of ?ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DecodeEdidVendor@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TargetTechName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::ResolveFriendlyName(__int64 a1, __int64 a2)
{
  _WORD *v4; // rdx
  int v5; // eax
  __int64 v6; // rax
  int v7; // edx
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  HSTRING v10; // rbx
  PCWSTR StringRawBuffer; // rdx
  HSTRING string; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v15; // [rsp+50h] [rbp-68h]
  unsigned __int16 v16[32]; // [rsp+60h] [rbp-58h] BYREF

  string = (HSTRING)a1;
  v4 = (_WORD *)(a2 + 36);
  if ( *v4 )
  {
    std::wstring::wstring(a1, (__int64)v4);
  }
  else
  {
    v5 = *(_DWORD *)(a2 + 24);
    if ( v5 != 0x80000000 && ((v5 - 11) & 0xFFFFFFFD) != 0 )
    {
      if ( (*(_BYTE *)(a2 + 20) & 4) != 0 )
      {
        SystemSettings::DataModel::MagnifierDisplayTech::DecodeEdidVendor((__int64)v14, *(_WORD *)(a2 + 28));
        if ( v15 )
        {
          memset_0(v16, 0, sizeof(v16));
          v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14, *(unsigned __int16 *)(a2 + 30));
          StringCchPrintfW(v16, 0x20uLL, (size_t *)L"%s %04X", v6, v7);
          std::wstring::wstring(a1, (__int64)v16);
          std::wstring::_Tidy_deallocate((__int64)v14);
          return a1;
        }
        std::wstring::_Tidy_deallocate((__int64)v14);
      }
      SystemSettings::DataModel::MagnifierDisplayTech::TargetTechName(a1);
      return a1;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Accessibility_Magnifier_InternalDisplay",
                           &string,
                           v8);
    v10 = string;
    if ( ResourceStringById >= 0 && string )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    }
    else
    {
      StringRawBuffer = L"Internal display";
    }
    std::wstring::wstring(a1, (__int64)StringRawBuffer);
    WindowsDeleteString(v10);
  }
  return a1;
}
