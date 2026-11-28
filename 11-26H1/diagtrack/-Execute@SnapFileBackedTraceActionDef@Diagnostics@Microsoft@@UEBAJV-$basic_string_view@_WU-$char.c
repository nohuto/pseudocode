/*
 * XREFs of ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180349950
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
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800D3840 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800DC7EC (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800DE820 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800DF66C (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator() @ 0x1801A4AE4 (_Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_3_--_lambda_1_--operator().c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1801F6FBC (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute(
        __int64 a1,
        struct _GUID *a2,
        __int16 *a3,
        __int64 a4)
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
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  struct _GUID *OwnerScenarioId; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  int TraceSnapEvent; // eax
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  struct Microsoft::Diagnostics::TraceManager *v39; // r12
  __int64 v40; // rbx
  struct _GUID v41; // xmm6
  __int64 v42; // rax
  int v43; // eax
  unsigned int v44; // ebx
  __int64 v45; // rdx
  __int64 v46; // r8
  const char *v47; // r9
  __int64 v48; // rcx
  __int64 v49; // r8
  const char *v50; // r9
  _QWORD *v51; // rdx
  struct _GUID v52; // [rsp+40h] [rbp-1E8h] BYREF
  _BYTE v53[4]; // [rsp+50h] [rbp-1D8h] BYREF
  int v54; // [rsp+54h] [rbp-1D4h]
  char v55; // [rsp+58h] [rbp-1D0h]
  __int128 v56; // [rsp+60h] [rbp-1C8h] BYREF
  Microsoft::Diagnostics::TraceSlotSafeWrapper *v57[2]; // [rsp+70h] [rbp-1B8h] BYREF
  char v58; // [rsp+80h] [rbp-1A8h]
  _QWORD v59[3]; // [rsp+88h] [rbp-1A0h] BYREF
  struct _GUID v60; // [rsp+A0h] [rbp-188h] BYREF
  _BYTE v61[72]; // [rsp+B0h] [rbp-178h] BYREF
  _BYTE v62[72]; // [rsp+F8h] [rbp-130h] BYREF
  __int16 Src[24]; // [rsp+140h] [rbp-E8h] BYREF
  WCHAR v64[16]; // [rsp+170h] [rbp-B8h] BYREF
  _QWORD v65[7]; // [rsp+190h] [rbp-98h] BYREF
  _QWORD *v66; // [rsp+1C8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)a2,
                   (__int64)a3,
                   (const char *)a4);
  v59[0] = *((_QWORD *)TraceManager + 2);
  v59[1] = (char *)TraceManager + 272;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( *(_BYTE *)(a1 + 136) )
  {
    v52 = *(struct _GUID *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int128 *)&v52, v9, v10);
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"savedtrace_", v19, v20);
    FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    v23 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)&FileTimeAsULL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v23, L".etl", v24, v25);
  }
  else
  {
    if ( !*(_QWORD *)a2->Data4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 2147942667LL;
    }
    v52 = *a2;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int128 *)&v52, v9, v10);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\\", v13, v14);
    v52 = *(struct _GUID *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int128 *)&v52, v16, v17);
  }
  v57[0] = (Microsoft::Diagnostics::TraceSlotSafeWrapper *)a3;
  v57[1] = (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v59;
  v58 = 1;
  v26 = a1 + 128;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
         (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v59,
         (const unsigned __int64 *)(a1 + 128)) )
  {
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v59,
                        &v60);
    v31 = *(_QWORD *)(a1 + 152) - *(_QWORD *)&OwnerScenarioId->Data1;
    if ( !v31 )
      v31 = *(_QWORD *)(a1 + 160) - *(_QWORD *)OwnerScenarioId->Data4;
    if ( v31 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x87C52008LL);
      v58 = 0;
      Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(v57, v32, v33, v34);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return 2277842952LL;
    }
    else
    {
      TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent((Microsoft::Diagnostics::ScenarioInst *)a4);
      if ( TraceSnapEvent < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6A,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)TraceSnapEvent);
      std::wstring::wstring((__int64)v64, (__int64)Src);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v64, 1, 0LL);
      v55 = 0;
      v53[0] = *(_BYTE *)(a1 + 137);
      v53[1] = *(_BYTE *)(a1 + 138);
      v53[2] = *(_BYTE *)(a1 + 139);
      v54 = *(_DWORD *)(a1 + 168);
      v53[3] = 1;
      v39 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v36,
              v37,
              v38);
      v40 = *(_QWORD *)(a1 + 144);
      v41 = *(struct _GUID *)std::wstring::operator std::wstring_view(v64, &v60);
      v42 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 56) + 72LL))(*(_QWORD *)(a4 + 56));
      v52 = v41;
      v43 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
              (__int64)v39,
              0,
              v42,
              a4 + 12,
              v26,
              (__int128 *)&v52,
              v40,
              (__int64)v53);
      v44 = v43;
      if ( v43 >= 0 )
      {
        v61[64] = 0;
        v62[64] = 0;
        v65[0] = off_1803A7158;
        v65[1] = a3;
        v66 = v65;
        *(_QWORD *)&v56 = L"*";
        *((_QWORD *)&v56 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"*");
        *(_QWORD *)&v52.Data1 = v48;
        *(_QWORD *)v52.Data4 = std::_WChar_traits<wchar_t>::length(v48);
        v60 = *a2;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
          (__int128 *)&v60,
          (__int128 *)&v52,
          &v56,
          (__int64)v65,
          (__int64)v62,
          (__int64)v61);
        if ( v66 )
        {
          v51 = v65;
          LOBYTE(v51) = v66 != v65;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v66 + 32LL))(v66, v51);
        }
        v58 = 0;
        Microsoft::Diagnostics::WideStringStream::operator<<(a3 + 84, L"Snapped alternative trace\r\n", v49, v50);
        std::wstring::_Tidy_deallocate((__int64)v64);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x82,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v43);
        std::wstring::_Tidy_deallocate((__int64)v64);
        v58 = 0;
        Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(v57, v45, v46, v47);
        std::wstring::_Tidy_deallocate((__int64)Src);
        return v44;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
      (const char *)0x87C5100DLL);
    v58 = 0;
    Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(v57, v27, v28, v29);
    std::wstring::_Tidy_deallocate((__int64)Src);
    return 2277838861LL;
  }
}
