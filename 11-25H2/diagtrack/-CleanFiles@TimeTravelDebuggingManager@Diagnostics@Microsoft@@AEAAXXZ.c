/*
 * XREFs of ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AA4F0
 * Callers:
 *     ?ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802AA43C (-ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA970 (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18002F708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180115F8C (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1801511C4 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190C34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::CleanFiles(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  __int64 v4; // r8
  const char *v5; // r9
  __int16 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 GuidString; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  _QWORD *v25; // rax
  const WCHAR *v26; // rax
  const char *v27; // r9
  int v28[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v29; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v30; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v31[16]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v32[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v33; // [rsp+90h] [rbp-70h] BYREF
  __m128i v34; // [rsp+A0h] [rbp-60h]
  __int128 Src; // [rsp+C0h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-30h]
  _BYTE v37[32]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v38[2]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v31,
    (Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  *(_OWORD *)v28 = *(_OWORD *)&off_18039C960;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, (__int128 *)v28, v2, v3);
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"\\", v4, v5);
  *(_OWORD *)v28 = *(_OWORD *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingFolderPrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v6, (__int128 *)v28, v7, v8);
  v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v37, (__int64)this + 24, 0);
  *(_OWORD *)v28 = *(_OWORD *)std::wstring::operator std::wstring_view(v9);
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, (__int128 *)v28, v10, v11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
  v32[0] = Src;
  v32[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v32, 1, 0LL);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v33);
  *(_OWORD *)v28 = *(_OWORD *)&off_18039C960;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&v33, (__int128 *)v28, v12, v13);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&v33, L"\\", v14, v15);
  *(_OWORD *)v28 = *(_OWORD *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v16, (__int128 *)v28, v17, v18);
  GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString((__int64)v37, 1);
  *(_OWORD *)v28 = *(_OWORD *)std::wstring::operator std::wstring_view(GuidString);
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&v33, (__int128 *)v28, v20, v21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
  v38[0] = v33;
  v38[1] = v34;
  v34 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v33) = 0;
  v22 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v38);
  *(_QWORD *)v28 = v22;
  v23 = -1LL;
  do
    ++v23;
  while ( *(_WORD *)(v22 + 2 * v23) );
  *(_QWORD *)&v28[2] = v23;
  v29 = 0LL;
  v24 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v28, 0, &v29);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)v24);
  *(_QWORD *)v28 = L"*.*";
  *(_QWORD *)&v28[2] = 3LL;
  v25 = std::wstring::operator std::wstring_view((__int64)v38);
  v29 = *(_OWORD *)v28;
  *(_OWORD *)v28 = *(_OWORD *)v25;
  v30 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v32);
  Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern((const void **)&v30, (const void **)v28, &v29);
  v26 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v32);
  if ( !DeleteFileW(v26) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x91,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v27);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v31);
}
