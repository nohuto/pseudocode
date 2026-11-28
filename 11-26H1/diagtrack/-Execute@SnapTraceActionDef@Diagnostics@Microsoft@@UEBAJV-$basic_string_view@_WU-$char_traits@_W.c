/*
 * XREFs of ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1801A4650
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x1800C8084 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800DC7EC (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800DE820 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800DF66C (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator() @ 0x1801A4AE4 (_Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_3_--_lambda_1_--operator().c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1801F6FBC (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *appended; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // r14
  _FILETIME FileTimeAsULL; // rax
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // r14
  int TraceSnapEvent; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  struct Microsoft::Diagnostics::TraceManager *v31; // r12
  __int64 v32; // r13
  __int128 *v33; // rbx
  __int64 v34; // rax
  int v35; // eax
  unsigned int v36; // ebx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  _QWORD *v41; // rdx
  Microsoft::Diagnostics::TraceManager *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  __int128 v45; // [rsp+40h] [rbp-1D8h] BYREF
  _BYTE v46[4]; // [rsp+50h] [rbp-1C8h] BYREF
  int v47; // [rsp+54h] [rbp-1C4h]
  char v48; // [rsp+58h] [rbp-1C0h]
  _QWORD v49[2]; // [rsp+60h] [rbp-1B8h] BYREF
  _QWORD v50[2]; // [rsp+70h] [rbp-1A8h] BYREF
  char v51; // [rsp+80h] [rbp-198h]
  _QWORD v52[3]; // [rsp+88h] [rbp-190h] BYREF
  __int128 v53; // [rsp+A0h] [rbp-178h] BYREF
  _BYTE v54[72]; // [rsp+B0h] [rbp-168h] BYREF
  _BYTE v55[72]; // [rsp+F8h] [rbp-120h] BYREF
  __int128 v56; // [rsp+140h] [rbp-D8h] BYREF
  __int64 v57; // [rsp+150h] [rbp-C8h]
  unsigned __int64 v58; // [rsp+158h] [rbp-C0h]
  __int16 Src[24]; // [rsp+160h] [rbp-B8h] BYREF
  _QWORD v60[7]; // [rsp+190h] [rbp-88h] BYREF
  _QWORD *v61; // [rsp+1C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   (const char *)a4);
  v52[0] = *((_QWORD *)TraceManager + 2);
  v52[1] = (char *)TraceManager + 272;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( *(_BYTE *)(a1 + 128) )
  {
    v45 = *(_OWORD *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v45, v9, v10);
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"savedtrace_", v19, v20);
    FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    v23 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)&FileTimeAsULL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v23, L".etl", v24, v25);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 8) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 2147942667LL;
    }
    v45 = *(_OWORD *)a2;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v45, v9, v10);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\\", v13, v14);
    v45 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v45, v16, v17);
  }
  v50[0] = a3;
  v50[1] = v52;
  v51 = 1;
  v26 = a1 + 136;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
         (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v52,
         (const unsigned __int64 *)(a1 + 136)) )
  {
    TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent((Microsoft::Diagnostics::ScenarioInst *)a4);
    if ( TraceSnapEvent < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x61,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)TraceSnapEvent);
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    std::wstring::_Take_contents(&v56, (__int64)Src);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v56, 1, 0LL);
    v48 = 0;
    v46[0] = *(_BYTE *)(a1 + 129);
    v46[1] = *(_BYTE *)(a1 + 130);
    v46[2] = *(_BYTE *)(a1 + 131);
    v47 = *(_DWORD *)(a1 + 152);
    v46[3] = 0;
    v31 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v28,
            v29,
            v30);
    v32 = *(_QWORD *)(a1 + 144);
    v33 = &v56;
    if ( v58 > 7 )
      v33 = (__int128 *)v56;
    v49[0] = v57;
    v34 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 56) + 72LL))(*(_QWORD *)(a4 + 56));
    *(_QWORD *)&v45 = v33;
    *((_QWORD *)&v45 + 1) = v49[0];
    v35 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
            (__int64)v31,
            0,
            v34,
            a4 + 12,
            v26,
            &v45,
            v32,
            (__int64)v46);
    v36 = v35;
    if ( v35 >= 0 )
    {
      v54[64] = 0;
      v55[64] = 0;
      v60[0] = off_1803A70F8;
      v60[1] = a3;
      v61 = v60;
      *(_QWORD *)&v45 = L"*";
      *((_QWORD *)&v45 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"*");
      v49[0] = v37;
      v49[1] = std::_WChar_traits<wchar_t>::length(v37);
      v53 = *(_OWORD *)a2;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
        (unsigned int)&v53,
        (unsigned int)v49,
        (unsigned int)&v45,
        (unsigned int)v60,
        (__int64)v55,
        (__int64)v54);
      if ( v61 )
      {
        v41 = v60;
        LOBYTE(v41) = v61 != v60;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v61 + 32LL))(v61, v41);
      }
      v42 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v38,
              v39,
              v40);
      Microsoft::Diagnostics::TraceManager::OnTraceSnapped(v42, 0);
      std::wstring::_Tidy_deallocate((__int64)&v56);
      v51 = 0;
      Microsoft::Diagnostics::WideStringStream::operator<<(
        (__int16 *)(a3 + 168),
        L"Snapped alternative trace\r\n",
        v43,
        v44);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)v35);
      std::wstring::_Tidy_deallocate((__int64)&v56);
      v51 = 0;
      Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(v50);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return v36;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x87C5100DLL);
    v51 = 0;
    Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(v50);
    std::wstring::_Tidy_deallocate((__int64)Src);
    return 2277838861LL;
  }
}
