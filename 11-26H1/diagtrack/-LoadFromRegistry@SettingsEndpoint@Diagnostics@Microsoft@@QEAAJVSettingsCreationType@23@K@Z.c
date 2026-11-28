/*
 * XREFs of ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x18007966C
 * Callers:
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x180153E98 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18017B248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@0_N77@Z @ 0x1801C7D24 (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1801C7D24.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18025735C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     ?ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025A204 (-ResetState@SettingsEndpoint@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18007A2C4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(__int64 a1, __int16 a2, unsigned int a3)
{
  void *appended; // rax
  void *v6; // rax
  __int64 v7; // rdx
  void *v8; // rax
  void *v9; // rax
  __int64 v10; // rdx
  int *v11; // rax
  unsigned __int64 *v12; // r13
  int Qword; // eax
  int *v14; // rax
  int String; // eax
  int *v16; // rax
  int v17; // eax
  int *v18; // rax
  int v19; // eax
  int *v20; // rax
  unsigned int *v21; // r12
  int Dword; // eax
  int *v23; // rax
  int v24; // eax
  int *v25; // rax
  int v26; // eax
  int *v27; // rax
  char v28; // al
  char v29; // bl
  int *v30; // rax
  unsigned int v31; // eax
  unsigned __int64 v32; // rbx
  int v34[4]; // [rsp+20h] [rbp-A8h] BYREF
  _DWORD v35[4]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v36; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v37; // [rsp+50h] [rbp-78h]
  int v38[4]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v39; // [rsp+68h] [rbp-60h]
  unsigned __int64 v40; // [rsp+70h] [rbp-58h]
  _BYTE Src[48]; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v37 = a3;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  *(_OWORD *)v34 = *(_OWORD *)&off_180390F10;
  appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  v6 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  v7 = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) > 7uLL )
    v7 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)v34 = v7;
  *(_QWORD *)&v34[2] = *(_QWORD *)(a1 + 120);
  v8 = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(v6);
  v9 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v8, (void *)L".");
  v10 = a1 + 136;
  if ( *(_QWORD *)(a1 + 160) > 7uLL )
    v10 = *(_QWORD *)(a1 + 136);
  *(_QWORD *)v34 = v10;
  *(_QWORD *)&v34[2] = *(_QWORD *)(a1 + 152);
  Microsoft::Diagnostics::WideStringStream::AppendString(v9);
  *(_OWORD *)v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  std::wstring::_Take_contents(v38, Src);
  v11 = v38;
  if ( v40 > 7 )
    v11 = *(int **)v38;
  v36 = *(_OWORD *)&off_180390F00;
  *(_QWORD *)v34 = v11;
  *(_QWORD *)&v34[2] = v39;
  v12 = (unsigned __int64 *)(a1 + 24);
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, v34, &v36, a1 + 24);
  if ( Qword < 0 && (a2 || Qword != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Qword);
  v14 = v38;
  if ( v40 > 7 )
    v14 = *(int **)v38;
  v36 = *(_OWORD *)&off_180390EB0;
  *(_QWORD *)v34 = v14;
  *(_QWORD *)&v34[2] = v39;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v34, &v36, a1 + 72);
  if ( String < 0 && (a2 || String != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)String);
  v16 = v38;
  if ( v40 > 7 )
    v16 = *(int **)v38;
  v36 = *(_OWORD *)&off_180390EF0;
  *(_QWORD *)v34 = v16;
  *(_QWORD *)&v34[2] = v39;
  v17 = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v34, &v36, a1 + 168);
  if ( v17 < 0 && (a2 || v17 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v17);
  v18 = v38;
  if ( v40 > 7 )
    v18 = *(int **)v38;
  v36 = *(_OWORD *)&off_180390EA0;
  *(_QWORD *)v34 = v18;
  *(_QWORD *)&v34[2] = v39;
  v19 = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v34, &v36, a1 + 200);
  if ( v19 < 0 && (a2 || v19 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v19);
  v20 = v38;
  if ( v40 > 7 )
    v20 = *(int **)v38;
  v36 = *(_OWORD *)&off_180390EC0;
  *(_QWORD *)v34 = v20;
  *(_QWORD *)&v34[2] = v39;
  v21 = (unsigned int *)(a1 + 16);
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v34, &v36, (void *)(a1 + 16));
  if ( Dword < 0 && (a2 || Dword != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)Dword);
  v23 = v38;
  if ( v40 > 7 )
    v23 = *(int **)v38;
  v36 = *(_OWORD *)&off_180390E90;
  *(_QWORD *)v34 = v23;
  *(_QWORD *)&v34[2] = v39;
  v24 = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v34, &v36, a1 + 40);
  if ( v24 < 0 && (a2 || v24 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v24);
  v25 = v38;
  if ( v40 > 7 )
    v25 = *(int **)v38;
  v36 = *(_OWORD *)&off_180390ED0;
  *(_QWORD *)v34 = v25;
  *(_QWORD *)&v34[2] = v39;
  v26 = Microsoft::Diagnostics::Utils::Registry::GetQword(-2147483646LL, v34, &v36, a1 + 32);
  if ( v26 < 0 && (a2 || v26 != -2147024894) )
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x11F,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v26);
  v35[0] = 0;
  v27 = v38;
  if ( v40 > 7 )
    v27 = *(int **)v38;
  v36 = *(_OWORD *)&off_180390EE0;
  *(_QWORD *)v34 = v27;
  *(_QWORD *)&v34[2] = v39;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v34, &v36, v35) >= 0 && v35[0] )
  {
    v29 = 1;
    v28 = 1;
  }
  else
  {
    v28 = 0;
    v29 = 1;
  }
  *(_BYTE *)(a1 + 1) = v28;
  v30 = v38;
  if ( v40 > 7 )
    v30 = *(int **)v38;
  v36 = *(_OWORD *)&off_180390F20;
  *(_QWORD *)v34 = v30;
  *(_QWORD *)&v34[2] = v39;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v34, &v36, v35) < 0 || !v35[0] )
    v29 = 0;
  *(_BYTE *)(a1 + 2) = v29;
  v31 = *v21;
  if ( *v21 < v37 )
    v31 = v37;
  if ( v31 > 0x1C20 )
    v31 = 7200;
  *v21 = v31;
  v32 = *v12;
  if ( v32 > *(_QWORD *)&Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL() )
    *v12 = 0LL;
  std::wstring::_Tidy_deallocate(v38);
  std::wstring::_Tidy_deallocate(Src);
  return 0LL;
}
