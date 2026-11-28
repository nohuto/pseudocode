/*
 * XREFs of ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18007ABF4
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180080170 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$Make@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180071CEC (--$Make@VCBrailleModifyDeviceSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x180077E14 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800789D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18007DFFC (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180089FDC (-InternalRelease@-$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(char *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  int DeviceInfoForId; // eax
  unsigned int v6; // ebx
  __int64 v7; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-59h] BYREF
  __int128 v10; // [rsp+30h] [rbp-49h] BYREF
  __m128i si128; // [rsp+40h] [rbp-39h]
  __int128 v12; // [rsp+50h] [rbp-29h]
  __m128i v13; // [rsp+60h] [rbp-19h]
  __int128 v14; // [rsp+70h] [rbp-9h]
  __m128i v15; // [rsp+80h] [rbp+7h]
  _OWORD v16[2]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleModifyDeviceSetting,>((__int64)v9);
  std::wstring::operator=((char *)(v9[0] + 248LL), a1);
  v10 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v10) = 0;
  v12 = 0LL;
  v13 = si128;
  LOWORD(v12) = 0;
  v14 = 0LL;
  v15 = si128;
  LOWORD(v14) = 0;
  v16[0] = 0LL;
  v16[1] = si128;
  LOWORD(v16[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(v4, a1, &v10);
  v6 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    std::wstring::operator=((char *)(v9[0] + 280LL), (char *)v16);
    *(_BYTE *)(v9[0] + 312LL) = 0;
    v7 = v9[0];
    v9[0] = 0LL;
    *a2 = v7;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((void **)&v10);
  Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(v9);
  return v6;
}
