/*
 * XREFs of ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E990
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180110888 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_3_::operator() @ 0x180160280 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_3_--operator().c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::ZipOutputDirectory_::_2_::_lambda_1___ @ 0x1801EBBC8 (wil--details--lambda_call__Microsoft--Diagnostics--EscalationWorkItem--ZipOutputDirectory_--_2_-.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801F7990 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$cha.c)
 *     UtcSysprepGeneralize @ 0x1802322D0 (UtcSysprepGeneralize.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180246990 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResetState@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024C140 (-ResetState@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_3_::_lambda_1___ @ 0x18027751C (wil--details--lambda_call__Microsoft--Diagnostics--AgentUtcApiManager--SnapHostMiniTrace_--_3_--.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x180279AE0 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x180292930 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180297760 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentWatsonCrashManager::ExtractAndUploadWatsonCab_::_2_::_lambda_1___ @ 0x18029CFC0 (wil--details--lambda_call__Microsoft--Diagnostics--AgentWatsonCrashManager--ExtractAndUploadWats.c)
 *     ?ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18029D2C8 (-ExtractAndUploadWatsonCab@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAAJV-$shared_ptr@UWa.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1_@?1??CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x1802B6450 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1_@-1--CleanEscalationDirectories@EscalationEngine@Diag.c)
 *     ?OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BDA98 (-OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost_::_2_::_lambda_1___ @ 0x1802BF8B0 (wil--details--lambda_call__Microsoft--Diagnostics--EscalationWorkItem--SendEscalationDataToHost_.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_3_::_lambda_2___ @ 0x1802BF9A0 (wil--details--lambda_call__Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDi_ea_1802BF9A0.c)
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C4344 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SubmitOutputUsingAzureProfiler@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@1@Z @ 0x1802C45F4 (-SubmitOutputUsingAzureProfiler@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_strin.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::TraceManager::SnapAgentTraceImpl_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TraceManager::SnapAgentTraceImpl_::_3_::_lambda_1___ @ 0x1802D9844 (wil--details--lambda_call__Microsoft--Diagnostics--TraceManager--SnapAgentTraceImpl_--_3_--_lamb.c)
 *     ?SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z @ 0x1802DA258 (-SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802DCE5C (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders_::_2_::_lambda_1__bool_AutoFindFile_const_&_::_Do_call @ 0x1802DD600 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--TimeTravelDebuggingManager--Delet_ea_1802DD600.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x180304D04 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::catch$35 @ 0x180377F2D (_Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFolder_--_1_--catch$35.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z @ 0x18013EDC0 (-RemoveDirectoryRecursiveNoThrow@wil@@YAJPEB_WW4RemoveDirectoryOptions@1@PEAX@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(__int64 a1)
{
  __int128 *v1; // rdx
  const WCHAR *v2; // rcx
  HANDLE FileW; // rbx
  const char *v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int128 *v9; // rcx
  int v10; // eax
  unsigned int v11; // edi
  DWORD LastError; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+48h] [rbp-60h] BYREF
  __int128 v14; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp-48h]
  unsigned __int64 v16; // [rsp+68h] [rbp-40h]
  LPCWSTR lpFileName[2]; // [rsp+70h] [rbp-38h] BYREF
  __int128 v18; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v14, *(const void **)a1, *(_QWORD *)(a1 + 8));
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v14, 1, 0LL);
  v13 = -1LL;
  *(_OWORD *)lpFileName = 0LL;
  v18 = 0LL;
  v1 = &v14;
  if ( v16 > 7 )
    v1 = (__int128 *)v14;
  std::wstring::_Construct<2,wchar_t const *>(lpFileName, v1, v15);
  v2 = (const WCHAR *)lpFileName;
  if ( *((_QWORD *)&v18 + 1) > 7uLL )
    v2 = lpFileName[0];
  FileW = CreateFileW(v2, 0x10000u, 1u, 0LL, 3u, 0x2000000u, 0LL);
  v13 = (__int64)FileW;
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v9 = &v14;
    if ( v16 > 7 )
      v9 = (__int128 *)v14;
    v10 = wil::RemoveDirectoryRecursiveNoThrow(v9, 2LL, FileW);
    v11 = v10;
    if ( v10 >= 0 )
    {
      CloseHandle(FileW);
      std::wstring::_Tidy_deallocate((__int64)&v14);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        (const char *)(unsigned int)v10);
      CloseHandle(FileW);
      std::wstring::_Tidy_deallocate((__int64)&v14);
      return v11;
    }
  }
  else
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 4LL) )
      {
        LastError = GetLastError();
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&dword_1804793B8,
          (__int64)&unk_18040549E,
          v5,
          v6,
          (__int64)&LastError);
      }
    }
    v7 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x66,
           (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
           v4);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v13);
    std::wstring::_Tidy_deallocate((__int64)&v14);
    return v7;
  }
}
