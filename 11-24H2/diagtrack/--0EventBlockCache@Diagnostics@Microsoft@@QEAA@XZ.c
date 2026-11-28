/*
 * XREFs of ??0EventBlockCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802129F4
 * Callers:
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D45FC (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1800294F0 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180134A70 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x180152CD0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ??0?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x180212970 (--0-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ??0?$unordered_map@_KV?$bitset@$05@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$05@std@@@std@@@2@@std@@QEAA@XZ @ 0x18021299C (--0-$unordered_map@_KV-$bitset@$05@std@@U-$hash@_K@2@U-$equal_to@_K@2@V-$allocator@U-$pair@$$CB_.c)
 *     ??0?$unordered_set@_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1802129C8 (--0-$unordered_set@_KU-$hash@_K@std@@U-$equal_to@_K@2@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ?_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180213EC0 (-_from_value_loop@TagEnforcementMode@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x180214904 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180214F1C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1802150D8 (-CreateRegistryConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::Diagnostics::EventBlockCache *__fastcall Microsoft::Diagnostics::EventBlockCache::EventBlockCache(
        Microsoft::Diagnostics::EventBlockCache *this)
{
  __int64 RegistryConfig; // rax
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __m128i v7; // xmm1
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int128 v15; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD pExceptionObject_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::EventBlockCache *v18; // [rsp+78h] [rbp-90h]
  _BYTE v19[192]; // [rsp+88h] [rbp-80h] BYREF

  v18 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::EventBlockCache::`vftable';
  LODWORD(v15) = 3;
  pExceptionObject_8[0] = *(_OWORD *)&off_18039C0B0;
  v16 = *(_OWORD *)&off_18039C090;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v19,
                     (unsigned int)&v15,
                     (unsigned int)&v16,
                     (unsigned int)pExceptionObject_8,
                     0);
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig);
  v7 = *(__m128i *)Microsoft::Diagnostics::TagEnforcementMode::_from_value_loop(&v16, v3, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v7) )
  {
    v8 = dword_1803CE038[_mm_srli_si128(v7, 8).m128i_u64[0]];
    LOBYTE(v15) = 1;
    DWORD1(v15) = v8;
  }
  else
  {
    LOBYTE(v15) = 0;
    DWORD1(v15) = 0;
  }
  if ( !(_BYTE)v15 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject_8,
      "TagEnforcementMode::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject_8;
  }
  *((_DWORD *)this + 2) = DWORD1(v15);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v19,
    v4,
    v5,
    v6);
  *((_QWORD *)this + 2) = 0LL;
  std::unordered_map<unsigned __int64,std::bitset<6>>::unordered_map<unsigned __int64,std::bitset<6>>((__int64)this + 24);
  *(_OWORD *)((char *)this + 88) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 7LL;
  *((_WORD *)this + 44) = 0;
  *(_OWORD *)((char *)this + 120) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_WORD *)this + 60) = 0;
  std::unordered_map<unsigned __int64,std::bitset<6>>::unordered_map<unsigned __int64,std::bitset<6>>((__int64)this + 152);
  *(_OWORD *)((char *)this + 216) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 7LL;
  *((_WORD *)this + 108) = 0;
  *(_OWORD *)((char *)this + 248) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 7LL;
  *((_WORD *)this + 124) = 0;
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 280);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 344);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 408);
  std::unordered_set<unsigned __int64>::unordered_set<unsigned __int64>((__int64)this + 472);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536), 256);
  std::set<unsigned __int64>::set<unsigned __int64>((_QWORD *)this + 71);
  *((_QWORD *)this + 73) = 0LL;
  *((_WORD *)this + 296) = 0;
  *(_QWORD *)&v15 = 0LL;
  v16 = *(_OWORD *)&off_18039C080;
  pExceptionObject_8[0] = *(_OWORD *)&off_18039C0A0;
  v9 = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateRegistryConfig(
         v19,
         &v15,
         pExceptionObject_8,
         &v16);
  *((_QWORD *)this + 75) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get(v9);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((struct Microsoft::Diagnostics::ISettingReceiver *)v19);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v10,
                      v11,
                      v12);
  *(_QWORD *)&v15 = L"EventBlockCache";
  *((_QWORD *)&v15 + 1) = 15LL;
  v16 = v15;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)SettingsManager,
    (__int64)&v16,
    (__int64)this);
  v16 = *(_OWORD *)&off_18039C070;
  *((_BYTE *)this + 593) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v16);
  return this;
}
