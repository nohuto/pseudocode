/*
 * XREFs of ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802AE1A4
 * Callers:
 *     ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031EED0 (-Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18007AA60 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800996F0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800ACFE4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$?0K$0?0$0?0$0A@@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x180153CD0 (--$-0K$0-0$0-0$0A@@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180277604 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802AD434 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x1802AF468 (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StartHeapSnapshotByPid(
        Microsoft::Diagnostics::SnapshotManager *this,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 result; // rax
  const char *v9; // r9
  ULONGLONG v10; // rsi
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // edi
  int updated; // eax
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int v20; // edi
  __int16 *v21; // rdi
  __int16 *v22; // rax
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // rax
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int16 *v32; // rax
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  __int16 *v38; // rax
  __int16 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  int v42; // [rsp+20h] [rbp-D8h] BYREF
  __m128i v43; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+40h] [rbp-B8h] BYREF
  int v45; // [rsp+50h] [rbp-A8h]
  __int128 v46; // [rsp+58h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+68h] [rbp-90h]
  char v48[32]; // [rsp+78h] [rbp-80h] BYREF
  int v49; // [rsp+98h] [rbp-60h] BYREF
  _OWORD v50[2]; // [rsp+A0h] [rbp-58h] BYREF
  ULONGLONG v51; // [rsp+C0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  if ( !a2->m128i_i64[1] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  try
  {
    v43 = *a2;
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, v48, &v43);
    v42 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64)v48);
    if ( !v42 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)0x87C52005LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
      return 2277842949LL;
    }
    v10 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710 + 1000 * a3;
    if ( *(_BYTE *)(a4 + 19) >= *(_BYTE *)(a4 + 18) )
    {
      v21 = (__int16 *)(a4 + 168);
      v38 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a4 + 168),
              L"Skipping process snapshot for PID ",
              v11,
              v12);
      v39 = Microsoft::Diagnostics::WideStringStream::operator<<(v38, v42);
      Microsoft::Diagnostics::WideStringStream::operator<<(v39, L" due to cap.\r\n", v40, v41);
    }
    else
    {
      v43.m128i_i64[0] = 1LL;
      v43.m128i_i64[1] = (__int64)&v42;
      v43 = *(__m128i *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v44, v43.m128i_i64);
      v15 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v13, v43.m128i_i64, 1, v14);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
        return v16;
      }
      v45 = v42;
      std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)&v46, (__int64)&qword_1804729D8);
      v49 = v45;
      v50[0] = v46;
      v50[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v46) = 0;
      v51 = v10;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v46);
      v43.m128i_i64[0] = 1LL;
      v43.m128i_i64[1] = (__int64)&v49;
      updated = Microsoft::Diagnostics::SnapshotManager::TryUpdateSnapshotConditionalTimer(this);
      v20 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x102,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)updated);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
        return v20;
      }
      ++*(_BYTE *)(a4 + 19);
      v21 = (__int16 *)(a4 + 168);
      v22 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a4 + 168),
              L"Successfully enabled snapshot for PID ",
              v18,
              v19);
      v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, v42);
      Microsoft::Diagnostics::WideStringStream::operator<<(v23, L".\r\n", v24, v25);
      if ( *(_BYTE *)(a4 + 19) >= *(_BYTE *)(a4 + 18) )
      {
        v28 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a4 + 168),
                L"Hit process snapshot cap (",
                v26,
                v27);
        v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, *(unsigned __int8 *)(a4 + 18));
        v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, L") while taking snaposhot by PID ", v30, v31);
        v33 = Microsoft::Diagnostics::WideStringStream::operator<<(v32, v42);
        Microsoft::Diagnostics::WideStringStream::operator<<(
          v33,
          L". No further snapshots will be captured as part of this escalation.\r\n",
          v34,
          v35);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(
      v21,
      L"StartHeapSnapshotByPid finished with no error.\r\n",
      v36,
      v37);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x117,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                           v9);
  }
  return result;
}
