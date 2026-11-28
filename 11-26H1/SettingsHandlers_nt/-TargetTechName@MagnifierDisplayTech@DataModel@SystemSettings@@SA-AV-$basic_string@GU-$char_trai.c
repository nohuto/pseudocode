/*
 * XREFs of ?TargetTechName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x18007EBC8
 * Callers:
 *     ?ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x18007DC24 (-ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024558 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025784 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025784.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x180075C08 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180075C08.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::TargetTechName(__int64 a1)
{
  HSTRING *v2; // r8
  PCWSTR StringRawBuffer; // rax
  char *v4; // rax
  HSTRING string; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-58h] BYREF
  char v8[32]; // [rsp+50h] [rbp-38h] BYREF

  std::wstring::wstring((__int64)v7, (__int64)L"Other");
  WindowsDeleteString(0LL);
  string = 0LL;
  if ( (int)SystemSettings::DataModel::GetResourceStringById(
              (const WCHAR *)L"SystemSettings_Accessibility_Magnifier_ConnectorOther",
              &string,
              v2) >= 0
    && string )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::assign((__int64)v7, (__int64)StringRawBuffer);
  }
  v4 = std::operator+<unsigned short>(v8, (__int64)L"(", (__int64)v7);
  std::operator+<unsigned short>(a1, (__int64)v4, (__int64)L" display)");
  std::wstring::_Tidy_deallocate((__int64)v8);
  WindowsDeleteString(string);
  std::wstring::_Tidy_deallocate((__int64)v7);
  return a1;
}
