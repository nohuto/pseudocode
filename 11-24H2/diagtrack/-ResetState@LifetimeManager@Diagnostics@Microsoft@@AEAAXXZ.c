/*
 * XREFs of ?ResetState@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F70D8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180058EAC (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138D60 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015FB80 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::ResetState(Microsoft::Diagnostics::LifetimeManager *this)
{
  int v1; // eax
  wil::details::in1diag3 *v2; // rcx
  int v3; // eax
  int v4; // eax
  unsigned int *v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v8; // [rsp+50h] [rbp-B0h] BYREF
  int v9; // [rsp+60h] [rbp-A0h] BYREF
  char v10[12]; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v11[1128]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v12[3]; // [rsp+4D8h] [rbp+3D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v8 = *(__m128i *)&off_18039B7B0;
  v7 = *(__m128i *)&off_18039BB80;
  v1 = Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)this, (__int128 *)v7.m128i_i8, (const void **)&v8);
  v2 = retaddr;
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA5B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v1);
  v7 = *(__m128i *)&off_18039B5C0;
  v8 = *(__m128i *)&off_18039BB80;
  v3 = Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v2, (__int128 *)v8.m128i_i8, (const void **)&v7);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA5F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  v7 = *(__m128i *)&off_18039BB20;
  *(_DWORD *)v10 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v7);
  v7 = *(__m128i *)&off_18039B900;
  v9 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v7);
  v7 = *(__m128i *)&off_18039B8E0;
  v4 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v7);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA66,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v4);
  v8.m128i_i64[0] = (__int64)L"LifetimeManager_ResetState_0";
  v8.m128i_i64[1] = 28LL;
  v7 = v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v11,
    (__int128 *)v7.m128i_i8,
    0x1000000LL,
    0x800000000000LL,
    0,
    0,
    0);
  v8.m128i_i64[0] = (__int64)L"DeleteSettingsResult";
  v8.m128i_i64[1] = 20LL;
  v7 = v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v11, v12, &v7, v10);
  v8.m128i_i64[0] = (__int64)L"DeleteScenariosResult";
  v8.m128i_i64[1] = 21LL;
  v7 = v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v11, v12, &v7, (char *)&v9);
  v7 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v9,
         (unsigned __int64)&v7);
  v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v11,
         *v5);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA70,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v11);
}
