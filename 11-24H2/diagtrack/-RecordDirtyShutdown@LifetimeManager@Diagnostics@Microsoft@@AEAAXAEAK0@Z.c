/*
 * XREFs of ?RecordDirtyShutdown@LifetimeManager@Diagnostics@Microsoft@@AEAAXAEAK0@Z @ 0x1801F6734
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x180021F58 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138D60 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::RecordDirtyShutdown(
        Microsoft::Diagnostics::LifetimeManager *this,
        unsigned int *a2,
        unsigned int *a3)
{
  int DwordAsBool; // eax
  __int64 v6; // rcx
  int v7; // eax
  int Dword; // eax
  int v9; // r9d
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // r9d
  int v14; // eax
  int v15[4]; // [rsp+30h] [rbp-20h] BYREF
  int v16[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::Diagnostics::LifetimeManager *v18; // [rsp+70h] [rbp+20h] BYREF

  v18 = this;
  *a2 = 0;
  *a3 = 0;
  LOBYTE(v18) = 0;
  *(_OWORD *)v15 = *(_OWORD *)&off_18039B5D0;
  *(_OWORD *)v16 = *(_OWORD *)&off_18039BB80;
  DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                  -2147483646LL,
                  (__int128 *)v16,
                  (__int128 *)v15,
                  (bool *)&v18);
  if ( DwordAsBool < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9FC,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)DwordAsBool);
  *(_OWORD *)v15 = *(_OWORD *)&off_18039BB80;
  if ( !(_BYTE)v18 )
  {
    *(_OWORD *)v16 = *(_OWORD *)&off_18039B5C0;
    v10 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, (__int128 *)v15, (const void **)v16);
    if ( v10 >= 0 )
      goto LABEL_13;
    v11 = 2581LL;
    goto LABEL_12;
  }
  *(_OWORD *)v16 = *(_OWORD *)&off_18039B5D0;
  v7 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, (__int128 *)v15, (const void **)v16);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA02,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v7);
  *(_OWORD *)v16 = *(_OWORD *)&off_18039B5C0;
  *(_OWORD *)v15 = *(_OWORD *)&off_18039BB80;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v15, v16, a3);
  if ( Dword < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA08,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)Dword);
  v9 = ++*a3;
  *(_OWORD *)v16 = *(_OWORD *)&off_18039B5C0;
  *(_OWORD *)v15 = *(_OWORD *)&off_18039BB80;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v15, v16, v9, 0);
  if ( v10 < 0 )
  {
    v11 = 2574LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v10);
  }
LABEL_13:
  *(_OWORD *)v16 = *(_OWORD *)&off_18039B7B0;
  *(_OWORD *)v15 = *(_OWORD *)&off_18039BB80;
  v12 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v15, v16, a2);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA1C,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v12);
  v13 = ++*a2;
  *(_OWORD *)v16 = *(_OWORD *)&off_18039B7B0;
  *(_OWORD *)v15 = *(_OWORD *)&off_18039BB80;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v15, v16, v13, 0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA22,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v14);
}
