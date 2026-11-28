/*
 * XREFs of ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802DFF84
 * Callers:
 *     ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180338BC0 (-Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180090598 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180108100 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ @ 0x18016E1D8 (-GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ.c)
 *     ??$?0K$0?0$0?0$0A@@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x1801A4DD0 (--$-0K$0-0$0-0$0A@@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B5DA8 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName_::_21_::_lambda_1___ @ 0x1802DD890 (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_std--basic_stri.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802DE2B8 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x1802DE558 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct Microsoft::Diagnostics::MatchEngine *MatchEngine; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  int v12; // eax
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // ebx
  __int16 *v16; // r8
  const char *v17; // r9
  __int16 *appended; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  int v26[4]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v27; // [rsp+40h] [rbp-98h] BYREF
  __int128 v28; // [rsp+50h] [rbp-88h] BYREF
  __int64 v29; // [rsp+60h] [rbp-78h]
  int v30[2]; // [rsp+68h] [rbp-70h] BYREF
  __int64 v31; // [rsp+70h] [rbp-68h]
  __int64 v32; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v33[4]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  MatchEngine = Microsoft::Diagnostics::LifetimeManager::GetMatchEngine(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  a2,
                  a3,
                  (const char *)a4);
  *(_OWORD *)v26 = *(_OWORD *)a2;
  Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName((__int64)MatchEngine, a3, v26);
  *(_OWORD *)v26 = *(_OWORD *)a2;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, v33, (__m128i *)v26);
  v11 = v33;
  if ( v33[3] > 7uLL )
    v11 = (_QWORD *)v33[0];
  *(_QWORD *)v30 = v11;
  v31 = v33[2];
  *(_QWORD *)v26 = 1LL;
  *(_QWORD *)&v26[2] = v30;
  v12 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(v10, (__int64 *)v26, 0);
  v15 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x130,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)(unsigned int)v12);
    std::wstring::_Tidy_deallocate((__int64)v33);
    return v15;
  }
  Microsoft::Diagnostics::WideStringStream::operator<<(
    (__int16 *)(a4 + 168),
    L"Successfully stopped snapshot, processName = ",
    v13,
    v14);
  *(_OWORD *)v26 = *(_OWORD *)std::wstring::operator std::wstring_view(v33, &v27);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v16, (__int128 *)v26, (__int64)v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".\r\n", v19, v20);
  v28 = 0LL;
  v29 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v27, a1);
  *(_QWORD *)v26 = v30;
  *(_QWORD *)&v26[2] = &v28;
  Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName_::_21_::_lambda_1___(
    (__int64 **)(a1 + 80),
    (__int128 **)v26);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v27);
  v21 = v28;
  if ( (_QWORD)v28 != *((_QWORD *)&v28 + 1) )
  {
    gsl::details::extent_type<-1>::extent_type<-1>(v26, (__int64)(*((_QWORD *)&v28 + 1) - v28) >> 2);
    *(_QWORD *)&v26[2] = v21;
    if ( *(_QWORD *)v26 == -1LL || !v21 && *(_QWORD *)v26 )
    {
      _o_terminate(v22);
    }
    else
    {
      v27 = *(_OWORD *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v32, (__int64 *)v26);
      v24 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v23, (__int64 *)&v27, 0);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x148,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v24);
        std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)&v28);
        std::wstring::_Tidy_deallocate((__int64)v33);
        return v25;
      }
    }
  }
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)&v28);
  std::wstring::_Tidy_deallocate((__int64)v33);
  return 0LL;
}
