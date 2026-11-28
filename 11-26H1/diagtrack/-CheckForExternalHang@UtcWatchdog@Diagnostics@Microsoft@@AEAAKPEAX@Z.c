/*
 * XREFs of ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180263E74
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x180266A3C (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180051C6C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BBAE0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180109A38 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18012EC6C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1801538D0 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ??B?$atomic@_N@std@@QEBA_NXZ @ 0x180167200 (--B-$atomic@_N@std@@QEBA_NXZ.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180173FD0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18018C070 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z @ 0x1801A4EB8 (--$-9V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?DumpExternalProcessAndWerRegisterFile@Os@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180264A34 (-DumpExternalProcessAndWerRegisterFile@Os@Utils@Diagnostics@Microsoft@@SA_NAEAV-$unique_any_t@V-.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266630 (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x180269178 (-find@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2)
{
  const unsigned __int64 *v3; // r8
  __int64 LuidAsULL; // rax
  const WCHAR *v5; // rax
  char v6; // [rsp+21h] [rbp-187h]
  int v7; // [rsp+24h] [rbp-184h]
  DWORD dwProcessId; // [rsp+28h] [rbp-180h]
  DWORD ThreadId; // [rsp+30h] [rbp-178h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-174h]
  void *v11; // [rsp+38h] [rbp-170h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-168h] BYREF
  __int64 v13; // [rsp+50h] [rbp-158h] BYREF
  int v14; // [rsp+58h] [rbp-150h]
  char *v15; // [rsp+60h] [rbp-148h]
  char *v16; // [rsp+68h] [rbp-140h]
  char *v17; // [rsp+70h] [rbp-138h]
  char *v18; // [rsp+78h] [rbp-130h]
  __int64 v19; // [rsp+80h] [rbp-128h]
  __int64 *v20; // [rsp+88h] [rbp-120h]
  __int64 v21; // [rsp+90h] [rbp-118h]
  __int64 v22; // [rsp+98h] [rbp-110h]
  _QWORD *v23; // [rsp+A0h] [rbp-108h]
  void *v24; // [rsp+A8h] [rbp-100h]
  HANDLE v25; // [rsp+B0h] [rbp-F8h] BYREF
  WCHAR *UtcTemporaryPath; // [rsp+B8h] [rbp-F0h]
  WCHAR *v27; // [rsp+C0h] [rbp-E8h]
  WCHAR *v28; // [rsp+C8h] [rbp-E0h]
  __int128 v29; // [rsp+D0h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+100h] [rbp-A8h] BYREF
  WCHAR Src[16]; // [rsp+110h] [rbp-98h] BYREF
  _BYTE v34[32]; // [rsp+130h] [rbp-78h] BYREF
  WCHAR v35[16]; // [rsp+150h] [rbp-58h] BYREF
  _QWORD v36[4]; // [rsp+170h] [rbp-38h] BYREF

  v14 = 0;
  v7 = 0;
  if ( !a2 )
    return 0LL;
  ThreadId = GetThreadId(a2);
  v15 = (char *)this + 592;
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::find(
    (char *)this + 592,
    v12,
    &ThreadId);
  v16 = (char *)this + 592;
  v17 = (char *)this + 592;
  v18 = (char *)this + 592;
  v12[1] = (char *)this + 592;
  v19 = *((_QWORD *)this + 74);
  v13 = v19;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    (Microsoft::Diagnostics::MiniSlot *)&v13,
    (const struct _GUID *)this + 37,
    v3);
  v20 = &v13;
  if ( v12[0] == v13 )
    return 0LL;
  v21 = v12[0] + 28LL;
  v22 = v12[0] + 28LL;
  dwProcessId = *(_DWORD *)(v12[0] + 32LL);
  std::wstring::wstring(v36);
  if ( dwProcessId == 4 )
  {
    if ( std::atomic<bool>::operator bool((__int64)this + 185) )
    {
      Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(Src);
      std::wstring::append(Src, L"utckerneldumpfile_");
      LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
      v23 = (_QWORD *)std::to_wstring((__int64)v34, LuidAsULL);
      v24 = v23;
      std::wstring::append(Src, v23);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
      std::wstring::append(Src, L".coldmp");
      v29 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v31);
      if ( (int)Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(&v29) >= 0 )
      {
        v5 = (const WCHAR *)std::wstring::c_str(Src);
        if ( WerRegisterFile(v5, WerRegFileTypeOther, 1u) >= 0 )
          v7 = -2017124348;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
  }
  else if ( std::atomic<bool>::operator bool((__int64)this + 184) )
  {
    v25 = OpenProcess(0x450u, 1, dwProcessId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      &v11,
      &v25);
    if ( !wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v11) )
      v7 = 1067;
    UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v35);
    v27 = UtcTemporaryPath;
    v28 = UtcTemporaryPath;
    v30 = *(_OWORD *)std::wstring::operator std::wstring_view(UtcTemporaryPath, &v32);
    v6 = Microsoft::Diagnostics::Utils::Os::DumpExternalProcessAndWerRegisterFile(&v11, dwProcessId, &v30);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
    if ( v6 )
      v7 = -2017124348;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v11);
  }
  v10 = v7;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
  return v10;
}
