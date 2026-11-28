/*
 * XREFs of ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180226920
 * Callers:
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9698 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x1800C7F7C (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8628 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18019D6E0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18021449C (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802278B0 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180227994 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180227EC0 (-PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=16
Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::EnterpriseData(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int128 v6; // [rsp+38h] [rbp-19h] BYREF
  __int128 v7; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::Diagnostics::EnterpriseData *v8; // [rsp+58h] [rbp+7h]
  _BYTE v9[32]; // [rsp+60h] [rbp+Fh] BYREF

  v8 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::EnterpriseData::`vftable';
  std::wstring::wstring((__int64)v9, (__int64)&LocaleName);
  v6 = *(_OWORD *)&off_18039A600;
  v7 = *(_OWORD *)&off_18039A610;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((__int64)this + 8, (__int64)v9, &v7, &v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  std::wstring::wstring((__int64)v9, (__int64)&LocaleName);
  v7 = *(_OWORD *)&off_18039A600;
  v6 = *(_OWORD *)&off_18039A5F0;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((__int64)this + 272, (__int64)v9, &v6, &v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 536), 256);
  `eh vector constructor iterator'((char *)this + 568, 32LL, 2LL, (void (__fastcall *)(char *))std::wstring::wstring);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 632), 256);
  *((_BYTE *)this + 664) = 0;
  *((_DWORD *)this + 167) = 0;
  *((_WORD *)this + 336) = 0;
  *((_QWORD *)this + 85) = 0LL;
  *((_DWORD *)this + 172) = 25;
  *((_QWORD *)this + 87) = 0LL;
  `eh vector constructor iterator'((char *)this + 704, 32LL, 3LL, (void (__fastcall *)(char *))std::wstring::wstring);
  *((_OWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 103) = 7LL;
  *((_WORD *)this + 400) = 0;
  *((_BYTE *)this + 832) = 0;
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 106) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
    1u,
    v2,
    v3);
  Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(this);
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(this);
  if ( *((_BYTE *)this + 664) && *((_BYTE *)this + 672) )
    Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(this);
  LOBYTE(v4) = 0;
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken((char *)this, v4);
  return this;
}
