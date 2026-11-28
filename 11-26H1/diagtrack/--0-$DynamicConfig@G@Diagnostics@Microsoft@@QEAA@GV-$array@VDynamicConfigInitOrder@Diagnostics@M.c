/*
 * XREFs of ??0?$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x180121934
 * Callers:
 *     ?UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180121FA0 (-UpdateBuildId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$atomic@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@std@@QEAA@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@Z @ 0x18011FF44 (--0-$atomic@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@std@@QEAA@VCommonSchemaTransla.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801229BC (-VerifyReadOrderPreconditions@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180122A94 (-UpdateOneSettingsValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1801A3F10 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18025EAD4 (-UpdateRegistryValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::DynamicConfig<unsigned short>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        int a6,
        _QWORD *a7)
{
  _WORD *v8; // rsi
  __int64 v9; // r8
  __int16 v10; // r9
  _QWORD *v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  _WORD *v15; // rbx
  _WORD *v16; // rax
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int128 v19; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v20 = a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned short>::`vftable';
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(a1 + 8), 256);
  v8 = (_WORD *)(a1 + 88);
  *(_DWORD *)(a1 + 88) = *(_DWORD *)v9;
  *(_WORD *)(a1 + 92) = *(_WORD *)(v9 + 4);
  *(_WORD *)(a1 + 94) = v10;
  std::wstring::wstring(a1 + 96, v11);
  std::wstring::wstring(a1 + 128, a5);
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    a1 + 160,
    0);
  *(_BYTE *)(a1 + 161) = 0;
  *(_QWORD *)(a1 + 168) = 0LL;
  std::wstring::wstring(a1 + 176, a7);
  *(_BYTE *)(a1 + 208) = 0;
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    a1 + 209,
    0);
  *(_BYTE *)(a1 + 210) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::VerifyReadOrderPreconditions(a1);
  v15 = (_WORD *)(a1 + 94);
  v16 = (_WORD *)(a1 + 88);
  while ( *v16 != 1 )
  {
    if ( ++v16 == v15 )
      goto LABEL_10;
  }
  if ( !*(_QWORD *)(a1 + 112) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v14);
  if ( !*(_QWORD *)(a1 + 144) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v14);
  *(_BYTE *)(a1 + 161) = Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateRegistryValue(a1);
LABEL_10:
  while ( *v8 != 2 )
  {
    if ( ++v8 == v15 )
      goto LABEL_18;
  }
  if ( !*(_QWORD *)(a1 + 192) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v14);
  if ( !_InterlockedCompareExchange64(&qword_1804882F8, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v14);
  *(_BYTE *)(a1 + 210) = Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateOneSettingsValue(a1);
LABEL_18:
  if ( *(_BYTE *)(a1 + 208) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v12,
                        v13,
                        v14);
    v19 = *(_OWORD *)a7;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(SettingsManager, &v19, a1);
  }
  return a1;
}
