/*
 * XREFs of ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803342A0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18002CADC (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180065B58 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180065E34 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180067324 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3F8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180191598 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator() @ 0x18032E6C8 (_Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_3_--_lambda_1_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute(
        __int64 a1,
        struct _GUID *a2,
        __int64 a3,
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
  __int64 v48; // r8
  const char *v49; // r9
  _QWORD *v50; // rdx
  struct _GUID v51; // [rsp+40h] [rbp-1E8h] BYREF
  _BYTE v52[4]; // [rsp+50h] [rbp-1D8h] BYREF
  int v53; // [rsp+54h] [rbp-1D4h]
  char v54; // [rsp+58h] [rbp-1D0h]
  __int128 v55; // [rsp+60h] [rbp-1C8h] BYREF
  _QWORD v56[2]; // [rsp+70h] [rbp-1B8h] BYREF
  char v57; // [rsp+80h] [rbp-1A8h]
  std::_Mutex_base *v58[2]; // [rsp+88h] [rbp-1A0h] BYREF
  _BYTE v59[72]; // [rsp+98h] [rbp-190h] BYREF
  _BYTE v60[80]; // [rsp+E0h] [rbp-148h] BYREF
  struct _GUID v61; // [rsp+130h] [rbp-F8h] BYREF
  __int128 Src; // [rsp+140h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+150h] [rbp-D8h]
  _OWORD v64[2]; // [rsp+170h] [rbp-B8h] BYREF
  _QWORD v65[7]; // [rsp+190h] [rbp-98h] BYREF
  _QWORD *v66; // [rsp+1C8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   (__int64)a2,
                   a3,
                   (const char *)a4);
  v58[0] = *((std::_Mutex_base **)TraceManager + 2);
  v58[1] = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 224);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  if ( *(_BYTE *)(a1 + 136) )
  {
    v51 = *(struct _GUID *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, (__int128 *)&v51, v9, v10);
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"savedtrace_", v19, v20);
    FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)&FileTimeAsULL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v23, L".etl", v24, v25);
  }
  else
  {
    if ( !*(_QWORD *)a2->Data4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x8007010BLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return 2147942667LL;
    }
    v51 = *a2;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, (__int128 *)&v51, v9, v10);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\\", v13, v14);
    v51 = *(struct _GUID *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int128 *)&v51, v16, v17);
  }
  v56[0] = a3;
  v56[1] = v58;
  v57 = 1;
  v26 = a1 + 128;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v58, (const unsigned __int64 *)(a1 + 128)) )
  {
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v58,
                        &v61);
    v31 = *(_QWORD *)(a1 + 152) - *(_QWORD *)&OwnerScenarioId->Data1;
    if ( !v31 )
      v31 = *(_QWORD *)(a1 + 160) - *(_QWORD *)OwnerScenarioId->Data4;
    if ( v31 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x87C52008LL);
      v57 = 0;
      Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(v56, v32, v33, v34);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return 2277842952LL;
    }
    else
    {
      TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent((Microsoft::Diagnostics::ScenarioInst *)a4);
      if ( TraceSnapEvent < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6E,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)TraceSnapEvent);
      v64[0] = Src;
      v64[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src) = 0;
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v64, 1, 0LL);
      v54 = 0;
      v52[0] = *(_BYTE *)(a1 + 137);
      v52[1] = *(_BYTE *)(a1 + 138);
      v52[2] = *(_BYTE *)(a1 + 139);
      v53 = *(_DWORD *)(a1 + 168);
      v52[3] = 1;
      v39 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v36,
              v37,
              v38);
      v40 = *(_QWORD *)(a1 + 144);
      v41 = *(struct _GUID *)std::wstring::operator std::wstring_view((__int64)v64);
      v42 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 56) + 72LL))(*(_QWORD *)(a4 + 56));
      v51 = v41;
      v43 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
              (__int64)v39,
              0,
              v42,
              a4 + 12,
              v26,
              (__int128 *)&v51,
              v40,
              (__int64)v52);
      v44 = v43;
      if ( v43 >= 0 )
      {
        v59[64] = 0;
        v60[64] = 0;
        v65[0] = off_1803987F0;
        v65[1] = a3;
        v66 = v65;
        *(_QWORD *)&v55 = L"*";
        *((_QWORD *)&v55 + 1) = 1LL;
        *(_QWORD *)&v51.Data1 = L"*";
        *(_QWORD *)v51.Data4 = 1LL;
        v61 = *a2;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
          (__int128 *)&v61,
          (__int128 *)&v51,
          &v55,
          (__int64)v65,
          (__int64)v60,
          (__int64)v59);
        if ( v66 )
        {
          v50 = v65;
          LOBYTE(v50) = v66 != v65;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v66 + 32LL))(v66, v50);
        }
        v57 = 0;
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)(a3 + 168),
          L"Snapped alternative trace\r\n",
          v48,
          v49);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v43);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v64);
        v57 = 0;
        Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(v56, v45, v46, v47);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
        return v44;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
      (const char *)0x87C5100DLL);
    v57 = 0;
    Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(v56, v27, v28, v29);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    return 2277838861LL;
  }
}
