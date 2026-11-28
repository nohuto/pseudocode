/*
 * XREFs of ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032E930
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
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
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x18018C10C (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180191598 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator() @ 0x18032E6C8 (_Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_3_--_lambda_1_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v32; // rbx
  __int128 v33; // xmm6
  __int64 v34; // rax
  int v35; // eax
  unsigned int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // r8
  const char *v39; // r9
  __int64 v40; // rdx
  __int64 v41; // r8
  const char *v42; // r9
  _QWORD *v43; // rdx
  struct Microsoft::Diagnostics::TraceManager *v44; // rax
  __int64 v45; // r8
  const char *v46; // r9
  __int64 v47; // rdx
  __int64 v48; // r8
  const char *v49; // r9
  __int128 v50; // [rsp+40h] [rbp-1E8h] BYREF
  _BYTE v51[4]; // [rsp+50h] [rbp-1D8h] BYREF
  int v52; // [rsp+54h] [rbp-1D4h]
  char v53; // [rsp+58h] [rbp-1D0h]
  __int128 v54; // [rsp+60h] [rbp-1C8h] BYREF
  _QWORD v55[2]; // [rsp+70h] [rbp-1B8h] BYREF
  char v56; // [rsp+80h] [rbp-1A8h]
  std::_Mutex_base *v57[3]; // [rsp+88h] [rbp-1A0h] BYREF
  __int128 v58; // [rsp+A0h] [rbp-188h] BYREF
  _BYTE v59[72]; // [rsp+B0h] [rbp-178h] BYREF
  _BYTE v60[72]; // [rsp+F8h] [rbp-130h] BYREF
  __int128 Src; // [rsp+140h] [rbp-E8h] BYREF
  __m128i si128; // [rsp+150h] [rbp-D8h]
  _OWORD v63[2]; // [rsp+170h] [rbp-B8h] BYREF
  _QWORD v64[7]; // [rsp+190h] [rbp-98h] BYREF
  _QWORD *v65; // [rsp+1C8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   (const char *)a4);
  v57[0] = *((std::_Mutex_base **)TraceManager + 2);
  v57[1] = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 224);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  if ( *(_BYTE *)(a1 + 128) )
  {
    v50 = *(_OWORD *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v50, v9, v10);
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"savedtrace_", v19, v20);
    FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)&FileTimeAsULL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v23, L".etl", v24, v25);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 8) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x8007010BLL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return 2147942667LL;
    }
    v50 = *(_OWORD *)a2;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v50, v9, v10);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, L"\\", v13, v14);
    v50 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, &v50, v16, v17);
  }
  v55[0] = a3;
  v55[1] = v57;
  v56 = 1;
  v26 = a1 + 136;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v57, (const unsigned __int64 *)(a1 + 136)) )
  {
    TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent((Microsoft::Diagnostics::ScenarioInst *)a4);
    if ( TraceSnapEvent < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x65,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)TraceSnapEvent);
    v63[0] = Src;
    v63[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src) = 0;
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v63, 1, 0LL);
    v53 = 0;
    v51[0] = *(_BYTE *)(a1 + 129);
    v51[1] = *(_BYTE *)(a1 + 130);
    v51[2] = *(_BYTE *)(a1 + 131);
    v52 = *(_DWORD *)(a1 + 152);
    v51[3] = 0;
    v31 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v28,
            v29,
            v30);
    v32 = *(_QWORD *)(a1 + 144);
    v33 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v63);
    v34 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 56) + 72LL))(*(_QWORD *)(a4 + 56));
    v50 = v33;
    v35 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
            (__int64)v31,
            0,
            v34,
            a4 + 12,
            v26,
            &v50,
            v32,
            (__int64)v51);
    v36 = v35;
    if ( v35 >= 0 )
    {
      v59[64] = 0;
      v60[64] = 0;
      v64[0] = off_180398790;
      v64[1] = a3;
      v65 = v64;
      *(_QWORD *)&v54 = L"*";
      *((_QWORD *)&v54 + 1) = 1LL;
      *(_QWORD *)&v50 = L"*";
      *((_QWORD *)&v50 + 1) = 1LL;
      v58 = *(_OWORD *)a2;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
        &v58,
        &v50,
        &v54,
        (__int64)v64,
        (__int64)v60,
        (__int64)v59);
      if ( v65 )
      {
        v43 = v64;
        LOBYTE(v43) = v65 != v64;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v65 + 32LL))(v65, v43);
      }
      v44 = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v40,
              v41,
              v42);
      Microsoft::Diagnostics::TraceManager::OnTraceSnapped((__int64)v44, 0);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      v56 = 0;
      Microsoft::Diagnostics::WideStringStream::operator<<(
        (__int16 *)(a3 + 168),
        L"Snapped alternative trace\r\n",
        v45,
        v46);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)v35);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
      v56 = 0;
      Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(v55, v37, v38, v39);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
      return v36;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x87C5100DLL);
    v56 = 0;
    Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(v55, v47, v48, v49);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    return 2277838861LL;
  }
}
