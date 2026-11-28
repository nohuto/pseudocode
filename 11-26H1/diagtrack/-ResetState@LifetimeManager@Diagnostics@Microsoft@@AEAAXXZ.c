/*
 * XREFs of ?ResetState@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024C140
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180016D38 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14A8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E990 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::ResetState(Microsoft::Diagnostics::LifetimeManager *this)
{
  int v1; // eax
  wil::details::in1diag3 *v2; // rcx
  int v3; // eax
  int v4; // eax
  _DWORD *v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+40h] [rbp-C0h] BYREF
  char v8[16]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v9; // [rsp+60h] [rbp-A0h] BYREF
  char v10[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v11[1128]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[56]; // [rsp+4E8h] [rbp+3E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+438h]

  v7 = *(__m128i *)&off_1803A9FF0;
  v9 = *(__m128i *)&off_1803941F0;
  v1 = Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)this, &v9, &v7);
  v2 = retaddr;
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA6D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v1);
  v9 = *(__m128i *)&off_1803A9E20;
  v7 = *(__m128i *)&off_1803941F0;
  v3 = Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v2, &v7, &v9);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA71,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  v9 = *(__m128i *)&off_1803AA330;
  *(_DWORD *)v10 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v9);
  v9 = *(__m128i *)&off_1803AA120;
  *(_DWORD *)v8 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v9);
  v9 = *(__m128i *)&off_1803AA0F0;
  v4 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v9);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA78,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v4);
  v7.m128i_i64[0] = (__int64)L"LifetimeManager_ResetState_0";
  v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"LifetimeManager_ResetState_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v11,
    (__int64)&v7,
    0x1000000LL,
    0x800000000000LL,
    0,
    0,
    0);
  v7.m128i_i64[0] = (__int64)L"DeleteSettingsResult";
  v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DeleteSettingsResult");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v11, (__int64)v12, &v7, v10);
  v7.m128i_i64[0] = (__int64)L"DeleteScenariosResult";
  v7.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"DeleteScenariosResult");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v11, (__int64)v12, &v7, v8);
  v9 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v8,
         (__int64)&v9);
  v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v11,
         *v5);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA82,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v11);
}
