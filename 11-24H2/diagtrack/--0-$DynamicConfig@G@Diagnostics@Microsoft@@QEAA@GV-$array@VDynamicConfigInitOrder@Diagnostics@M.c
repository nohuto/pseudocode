/*
 * XREFs of ??0?$DynamicConfig@G@Diagnostics@Microsoft@@QEAA@GV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x180214078
 * Callers:
 *     ?CreateOneSettingsConfig@?$DynamicConfig@G@Diagnostics@Microsoft@@SA?AV123@AEBGV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180214BDC (-CreateOneSettingsConfig@-$DynamicConfig@G@Diagnostics@Microsoft@@SA-AV123@AEBGV-$basic_string_v.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x180152CD0 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215874 (-UpdateOneSettingsValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180215A70 (-UpdateRegistryValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?VerifyReadOrderPreconditions@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBAXXZ @ 0x180215D40 (-VerifyReadOrderPreconditions@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned short>::DynamicConfig<unsigned short>(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        int a6,
        _QWORD *a7)
{
  _WORD *v11; // r15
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
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(a1 + 8), 256);
  v11 = (_WORD *)(a1 + 40);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)a3;
  *(_WORD *)(a1 + 44) = *(_WORD *)(a3 + 4);
  *(_WORD *)(a1 + 46) = a2;
  std::wstring::wstring(a1 + 48, a4);
  std::wstring::wstring(a1 + 80, a5);
  *(_WORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  std::wstring::wstring(a1 + 128, a7);
  *(_WORD *)(a1 + 160) = 0;
  *(_BYTE *)(a1 + 162) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned short>::VerifyReadOrderPreconditions(a1);
  v15 = (_WORD *)(a1 + 46);
  v16 = (_WORD *)(a1 + 40);
  while ( *v16 != 1 )
  {
    if ( ++v16 == v15 )
      goto LABEL_10;
  }
  if ( !*(_QWORD *)(a1 + 64) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v14);
  if ( !*(_QWORD *)(a1 + 96) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2E,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v14);
  *(_BYTE *)(a1 + 113) = Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateRegistryValue(a1);
LABEL_10:
  while ( *v11 != 2 )
  {
    if ( ++v11 == v15 )
      goto LABEL_18;
  }
  if ( !*(_QWORD *)(a1 + 144) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x36,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v14);
  if ( !_InterlockedCompareExchange64(&qword_180474FE8, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x39,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v14);
  *(_BYTE *)(a1 + 162) = Microsoft::Diagnostics::DynamicConfig<unsigned short>::UpdateOneSettingsValue(a1);
LABEL_18:
  if ( *(_BYTE *)(a1 + 160) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v12,
                        v13,
                        v14);
    v19 = *(_OWORD *)a7;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)SettingsManager, (__int64)&v19, a1);
  }
  return a1;
}
