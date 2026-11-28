/*
 * XREFs of ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F40FC
 * Callers:
 *     ??$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801F40C4 (--$make_unique@VEnterpriseData@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VEnterprise.c)
 * Callees:
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$atomic@K@std@@QEAA@K@Z @ 0x1800C60C0 (--0-$atomic@K@std@@QEAA@K@Z.c)
 *     ??0?$atomic@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@std@@QEAA@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@Z @ 0x18011FF44 (--0-$atomic@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@std@@QEAA@VCommonSchemaTransla.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z @ 0x18013A460 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXVAadDeviceTokenType@23@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A900 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@.c)
 *     ??0?$atomic@UBitTimePair64@@@std@@QEAA@UBitTimePair64@@@Z @ 0x180198C24 (--0-$atomic@UBitTimePair64@@@std@@QEAA@UBitTimePair64@@@Z.c)
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A6888 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802018EC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18025E22C (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271BC4 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271CB0 (-PopulateProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::EnterpriseData(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  char v2; // dl
  __int64 v3; // r8
  int v4; // r9d
  __int128 v6; // [rsp+38h] [rbp-29h] BYREF
  __int128 v7; // [rsp+48h] [rbp-19h] BYREF
  Microsoft::Diagnostics::EnterpriseData *v8; // [rsp+58h] [rbp-9h]
  _BYTE v9[32]; // [rsp+60h] [rbp-1h] BYREF

  v8 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::EnterpriseData::`vftable';
  std::wstring::wstring((__int64)v9, (__int64)&Src);
  v6 = *(_OWORD *)&off_1803AABA8;
  v7 = *(_OWORD *)&off_1803AAB88;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((char *)this + 8, v9, &v7, &v6);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::wstring((__int64)v9, (__int64)&Src);
  v7 = *(_OWORD *)&off_1803AABA8;
  v6 = *(_OWORD *)&off_1803AAB98;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig((char *)this + 320, v9, &v6, &v7);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 632), 256);
  `eh vector constructor iterator'(
    (char *)this + 712,
    0x20uLL,
    2uLL,
    (void (*)(void *))std::wstring::wstring,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 776), 256);
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    (__int64)this + 856,
    0);
  std::atomic<unsigned long>::atomic<unsigned long>((__int64)this + 860, 0);
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    (__int64)this + 864,
    0);
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    (__int64)this + 865,
    0);
  std::atomic<BitTimePair64>::atomic<BitTimePair64>((_QWORD *)this + 109, 0LL);
  std::atomic<unsigned long>::atomic<unsigned long>((__int64)this + 880, 25);
  std::atomic<BitTimePair64>::atomic<BitTimePair64>((_QWORD *)this + 111, 0LL);
  `eh vector constructor iterator'(
    (char *)this + 896,
    0x20uLL,
    3uLL,
    (void (*)(void *))std::wstring::wstring,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  std::wstring::wstring((_QWORD *)this + 124);
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    (__int64)this + 1024,
    0);
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
    v2,
    v3,
    v4);
  Microsoft::Diagnostics::EnterpriseData::PopulateProcessorModeAllowed(this);
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(this);
  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 856)
    && std::_Atomic_storage<bool,1>::load((__int64)this + 864) )
  {
    Microsoft::Diagnostics::EnterpriseData::PopulateFromSettings(this);
  }
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(this, 0);
  return this;
}
