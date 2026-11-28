/*
 * XREFs of ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802DD0D0
 * Callers:
 *     ?ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802DD030 (-ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802DD3F4 (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180050AC0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18015EBC4 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180193B34 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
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
  __int64 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  _QWORD *GuidString; // rax
  __int64 v20; // r8
  const char *v21; // r9
  int *v22; // rcx
  int v23; // eax
  _QWORD *v24; // rax
  __int128 *v25; // rdx
  const WCHAR *v26; // rcx
  const char *v27; // r9
  int v28[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v29; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v30; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v31[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+70h] [rbp-90h] BYREF
  int v34[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v37[24]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 Src[24]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v31, (__int64)this + 80);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  *(_OWORD *)v28 = *(_OWORD *)&off_180396380;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int128 *)v28, v2, v3);
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"\\", v4, v5);
  *(_OWORD *)v28 = *(_OWORD *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingFolderPrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v6, (__int128 *)v28, v7, v8);
  v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v36, (__int64)this + 24, 0);
  *(_OWORD *)v28 = *(_OWORD *)std::wstring::operator std::wstring_view(v9, &v30);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int128 *)v28, v10, v11);
  std::wstring::_Tidy_deallocate((__int64)v36);
  std::wstring::wstring((__int64)lpFileName, (__int64)Src);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1, 0LL);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v37);
  *(_OWORD *)v28 = *(_OWORD *)&off_180396380;
  Microsoft::Diagnostics::WideStringStream::AppendString(v37, (__int128 *)v28, v12, v13);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v37, L"\\", v14, v15);
  *(_OWORD *)v28 = *(_OWORD *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v16, (__int128 *)v28, v17, v18);
  GuidString = Microsoft::Diagnostics::Utils::String::GenerateGuidString(v36, 1);
  *(_OWORD *)v28 = *(_OWORD *)std::wstring::operator std::wstring_view(GuidString, &v30);
  Microsoft::Diagnostics::WideStringStream::AppendString(v37, (__int128 *)v28, v20, v21);
  std::wstring::_Tidy_deallocate((__int64)v36);
  std::wstring::wstring((__int64)v34, (__int64)v37);
  v22 = v34;
  if ( v35 > 7 )
    v22 = *(int **)v34;
  v29 = 0LL;
  *(_QWORD *)v28 = v22;
  *(_QWORD *)&v28[2] = std::_WChar_traits<wchar_t>::length((__int64)v22);
  v23 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v28, 0, &v29);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)v23);
  v24 = std::wstring::operator std::wstring_view(v34, &v32);
  *(_QWORD *)v28 = L"*.*";
  *(_QWORD *)&v28[2] = std::_WChar_traits<wchar_t>::length((__int64)L"*.*", v24);
  v29 = *v25;
  v30 = *(_OWORD *)std::wstring::operator std::wstring_view(lpFileName, v36);
  Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
    (const void **)&v30,
    (const void **)&v29,
    (__int128 *)v28);
  v26 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] > (LPCWSTR)7 )
    v26 = lpFileName[0];
  if ( !DeleteFileW(v26) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x91,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v27);
  std::wstring::_Tidy_deallocate((__int64)v34);
  std::wstring::_Tidy_deallocate((__int64)v37);
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v31);
}
