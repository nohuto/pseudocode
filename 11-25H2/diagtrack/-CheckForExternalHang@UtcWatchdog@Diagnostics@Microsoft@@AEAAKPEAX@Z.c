/*
 * XREFs of ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x18021A1D4
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x18021C5E0 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006ADC8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9250 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800DB100 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800F4A1C (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?load@?$_Atomic_storage@E$00@std@@QEBAEW4memory_order@2@@Z @ 0x180112200 (-load@-$_Atomic_storage@E$00@std@@QEBAEW4memory_order@2@@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180127C80 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x180151730 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void__)_&CloseHandle_______ @ 0x180215C44 (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil--details--han.c)
 *     ?DumpExternalProcessAndWerRegisterFile@Os@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021AD0C (-DumpExternalProcessAndWerRegisterFile@Os@Utils@Diagnostics@Microsoft@@SA_NAEAV-$unique_any_t@V-.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C190 (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x18021EA20 (-find@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2)
{
  const unsigned __int64 *v3; // r8
  __int64 v4; // r8
  unsigned __int64 LuidAsULL; // rax
  __int64 v6; // r8
  const WCHAR *v7; // rax
  char v8; // [rsp+21h] [rbp-187h]
  int v9; // [rsp+24h] [rbp-184h]
  DWORD dwProcessId; // [rsp+28h] [rbp-180h]
  DWORD ThreadId; // [rsp+30h] [rbp-178h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-174h]
  void *v13; // [rsp+38h] [rbp-170h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-168h] BYREF
  __int64 v15; // [rsp+50h] [rbp-158h] BYREF
  int v16; // [rsp+58h] [rbp-150h]
  char *v17; // [rsp+60h] [rbp-148h]
  char *v18; // [rsp+68h] [rbp-140h]
  char *v19; // [rsp+70h] [rbp-138h]
  __int64 v20; // [rsp+78h] [rbp-130h]
  __int64 *v21; // [rsp+80h] [rbp-128h]
  __int64 v22; // [rsp+88h] [rbp-120h]
  __int64 v23; // [rsp+90h] [rbp-118h]
  __int64 v24; // [rsp+98h] [rbp-110h]
  __int64 v25; // [rsp+A0h] [rbp-108h]
  HANDLE v26; // [rsp+A8h] [rbp-100h] BYREF
  _QWORD *UtcTemporaryPath; // [rsp+B0h] [rbp-F8h]
  _QWORD *v28; // [rsp+B8h] [rbp-F0h]
  _QWORD *v29; // [rsp+C0h] [rbp-E8h]
  __int128 v30; // [rsp+D0h] [rbp-D8h] BYREF
  __int128 v31; // [rsp+E0h] [rbp-C8h] BYREF
  _QWORD Src[4]; // [rsp+110h] [rbp-98h] BYREF
  _BYTE v33[32]; // [rsp+130h] [rbp-78h] BYREF
  _QWORD v34[4]; // [rsp+150h] [rbp-58h] BYREF
  _QWORD v35[4]; // [rsp+170h] [rbp-38h] BYREF

  v16 = 0;
  v9 = 0;
  if ( !a2 )
    return 0LL;
  ThreadId = GetThreadId(a2);
  v17 = (char *)this + 496;
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::find(
    (char *)this + 496,
    v14,
    &ThreadId);
  v18 = (char *)this + 496;
  v19 = (char *)this + 496;
  v14[1] = (char *)this + 496;
  v20 = *((_QWORD *)this + 62);
  v15 = v20;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    (Microsoft::Diagnostics::MiniSlot *)&v15,
    (const struct _GUID *)this + 31,
    v3);
  v21 = &v15;
  if ( v14[0] == v15 )
    return 0LL;
  v22 = v14[0] + 28LL;
  v23 = v14[0] + 28LL;
  dwProcessId = *(_DWORD *)(v14[0] + 32LL);
  std::wstring::wstring(v35);
  if ( dwProcessId == 4 )
  {
    if ( std::_Atomic_storage<unsigned char,1>::load((__int64)this + 137) )
    {
      Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(Src);
      std::wstring::append((__int64)Src, L"utckerneldumpfile_", v4);
      LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
      v24 = std::to_wstring((__int64)v33, LuidAsULL);
      v25 = v24;
      std::wstring::append(Src, v24);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v33);
      std::wstring::append((__int64)Src, L".coldmp", v6);
      v30 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
      if ( (int)Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(&v30) >= 0 )
      {
        v7 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src);
        if ( WerRegisterFile(v7, WerRegFileTypeOther, 1u) >= 0 )
          v9 = -2017124348;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
  }
  else if ( std::_Atomic_storage<unsigned char,1>::load((__int64)this + 136) )
  {
    v26 = OpenProcess(0x450u, 1, dwProcessId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      &v13,
      &v26);
    if ( !Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____CloseHandle_______(&v13) )
      v9 = 1067;
    UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v34);
    v28 = UtcTemporaryPath;
    v29 = UtcTemporaryPath;
    v31 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)UtcTemporaryPath);
    v8 = Microsoft::Diagnostics::Utils::Os::DumpExternalProcessAndWerRegisterFile(&v13, dwProcessId, &v31);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v34);
    if ( v8 )
      v9 = -2017124348;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v13);
  }
  v12 = v9;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  return v12;
}
