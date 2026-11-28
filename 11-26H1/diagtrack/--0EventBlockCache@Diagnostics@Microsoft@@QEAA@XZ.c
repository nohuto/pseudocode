/*
 * XREFs of ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025CC3C
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F3F90 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C85F0 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0?$atomic@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@std@@QEAA@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@Z @ 0x18011FF44 (--0-$atomic@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@std@@QEAA@VCommonSchemaTransla.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180177378 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1801A3F10 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801E301C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 *     ??0?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x18025CBAC (--0-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ??0?$unordered_map@_KV?$bitset@$05@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@@std@@QEAA@XZ @ 0x18025CBDC (--0-$unordered_map@_KV-$bitset@$05@std@@U-$hash@_K@2@U-$equal_to@_K@2@V-$allocator@U-$pair@$$CB_.c)
 *     ??0?$unordered_set@_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x18025CC0C (--0-$unordered_set@_KU-$hash@_K@std@@U-$equal_to@_K@2@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ?_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18025D494 (-_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x18025DC94 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18025E2D8 (-CreateRegistryConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::EventBlockCache *__fastcall Microsoft::Diagnostics::EventBlockCache::EventBlockCache(
        Microsoft::Diagnostics::EventBlockCache *this)
{
  __int64 v2; // rax
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __m128i v7; // xmm1
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 pExceptionObject[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::EventBlockCache *v20; // [rsp+70h] [rbp-90h]
  _BYTE v21[240]; // [rsp+80h] [rbp-80h] BYREF

  v20 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::EventBlockCache::`vftable';
  LODWORD(v17[0]) = 3;
  v19 = *(_OWORD *)&off_1803AA690;
  pExceptionObject[0] = *(_OWORD *)&off_1803AA670;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
         (__int64)v21,
         (int *)v17,
         pExceptionObject,
         &v19,
         0);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  v7 = *(__m128i *)Microsoft::Diagnostics::TagEnforcementMode::_from_value_loop(pExceptionObject, v3, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v7) )
  {
    LOBYTE(v17[0]) = 1;
    HIDWORD(v17[0]) = dword_1803DD670[_mm_srli_si128(v7, 8).m128i_u64[0]];
  }
  else
  {
    LOBYTE(v17[0]) = 0;
    HIDWORD(v17[0]) = 0;
  }
  if ( !LOBYTE(v17[0]) )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "TagEnforcementMode::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  *((_DWORD *)this + 2) = HIDWORD(v17[0]);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v21,
    v4,
    v5,
    v6);
  *((_QWORD *)this + 2) = 0LL;
  std::unordered_map<unsigned __int64,std::bitset<6>>::unordered_map<unsigned __int64,std::bitset<6>>((__int64)this + 24);
  std::wstring::wstring((_QWORD *)this + 11);
  std::wstring::wstring((_QWORD *)this + 15);
  std::unordered_map<unsigned __int64,std::bitset<6>>::unordered_map<unsigned __int64,std::bitset<6>>((__int64)this + 152);
  std::wstring::wstring((_QWORD *)this + 27);
  std::wstring::wstring((_QWORD *)this + 31);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 280);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 344);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 408);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 472);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536), 256);
  std::set<unsigned __int64>::set<unsigned __int64>((_QWORD *)this + 77);
  *((_QWORD *)this + 79) = 0LL;
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    (__int64)this + 640,
    0);
  *((_BYTE *)this + 641) = 0;
  v17[0] = 0LL;
  pExceptionObject[0] = *(_OWORD *)&off_1803AA660;
  v19 = *(_OWORD *)&off_1803AA680;
  v8 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateRegistryConfig(v21, v17, &v19, pExceptionObject);
  *((_QWORD *)this + 81) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(v8);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((struct Microsoft::Diagnostics::ISettingReceiver *)v21);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v9,
                      v10,
                      v11);
  v17[0] = L"EventBlockCache";
  v17[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventBlockCache", v13, v14, SettingsManager);
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(v15, (__int64)v17, (__int64)this);
  pExceptionObject[0] = *(_OWORD *)&off_1803AA650;
  *((_BYTE *)this + 641) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(pExceptionObject);
  return this;
}
