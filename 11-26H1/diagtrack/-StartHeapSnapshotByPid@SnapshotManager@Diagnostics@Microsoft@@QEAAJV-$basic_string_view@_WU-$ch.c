/*
 * XREFs of ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802DEFB4
 * Callers:
 *     ?Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180336E40 (-Execute@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180090598 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103CD0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18011BDEC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??$?0K$0?0$0?0$0A@@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x1801A4DD0 (--$-0K$0-0$0-0$0A@@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802DE2B8 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x1802E028C (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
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
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  const char *v12; // r9
  ULONGLONG v13; // rsi
  __int64 v14; // r8
  const char *v15; // r9
  __int16 *v16; // rdi
  __int16 *v17; // rax
  __int16 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // edi
  int updated; // eax
  __int64 v27; // r8
  const char *v28; // r9
  unsigned int v29; // edi
  __int16 *v30; // rax
  __int16 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int64 v34; // r8
  const char *v35; // r9
  __int16 *v36; // rax
  __int16 *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  __int16 *v40; // rax
  __int16 *v41; // rax
  __int64 v42; // r8
  const char *v43; // r9
  int v44; // [rsp+20h] [rbp-D8h] BYREF
  __m128i v45; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v46; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD v47[4]; // [rsp+50h] [rbp-A8h] BYREF
  int v48; // [rsp+70h] [rbp-88h]
  _BYTE v49[32]; // [rsp+78h] [rbp-80h] BYREF
  int v50; // [rsp+98h] [rbp-60h] BYREF
  _BYTE v51[32]; // [rsp+A0h] [rbp-58h] BYREF
  ULONGLONG v52; // [rsp+C0h] [rbp-38h]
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
    v45 = *a2;
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a5, v47, &v45);
    v44 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v47, v9, v10, v11);
    if ( !v44 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF8,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
        (const char *)0x87C52005LL);
      std::wstring::_Tidy_deallocate((__int64)v47);
      return 2277842949LL;
    }
    v13 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    if ( *(_BYTE *)(a4 + 19) < *(_BYTE *)(a4 + 18) )
    {
      v45.m128i_i64[0] = 1LL;
      v45.m128i_i64[1] = (__int64)&v44;
      v45 = *(__m128i *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v46, v45.m128i_i64);
      v24 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v23, v45.m128i_i64, 1);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFF,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v24);
        std::wstring::_Tidy_deallocate((__int64)v47);
        return v25;
      }
      v48 = v44;
      std::wstring::wstring((__int64)v49, qword_180487A78);
      v50 = v48;
      std::wstring::wstring((__int64)v51, (__int64)v49);
      v52 = v13 + 1000 * a3;
      std::wstring::_Tidy_deallocate((__int64)v49);
      v45.m128i_i64[0] = 1LL;
      v45.m128i_i64[1] = (__int64)&v50;
      updated = Microsoft::Diagnostics::SnapshotManager::TryUpdateSnapshotConditionalTimer(this);
      v29 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x102,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)updated);
        std::wstring::_Tidy_deallocate((__int64)v51);
        std::wstring::_Tidy_deallocate((__int64)v47);
        return v29;
      }
      ++*(_BYTE *)(a4 + 19);
      v16 = (__int16 *)(a4 + 168);
      v30 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a4 + 168),
              L"Successfully enabled snapshot for PID ",
              v27,
              v28);
      v31 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v30, v44);
      Microsoft::Diagnostics::WideStringStream::operator<<(v31, L".\r\n", v32, v33);
      if ( *(_BYTE *)(a4 + 19) >= *(_BYTE *)(a4 + 18) )
      {
        v36 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a4 + 168),
                L"Hit process snapshot cap (",
                v34,
                v35);
        v37 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v36, *(unsigned __int8 *)(a4 + 18));
        v40 = Microsoft::Diagnostics::WideStringStream::operator<<(v37, L") while taking snaposhot by PID ", v38, v39);
        v41 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v40, v44);
        Microsoft::Diagnostics::WideStringStream::operator<<(
          v41,
          L". No further snapshots will be captured as part of this escalation.\r\n",
          v42,
          v43);
      }
      std::wstring::_Tidy_deallocate((__int64)v51);
    }
    else
    {
      v16 = (__int16 *)(a4 + 168);
      v17 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a4 + 168),
              L"Skipping process snapshot for PID ",
              v14,
              v15);
      v18 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v17, v44);
      Microsoft::Diagnostics::WideStringStream::operator<<(v18, L" due to cap.\r\n", v19, v20);
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(
      v16,
      L"StartHeapSnapshotByPid finished with no error.\r\n",
      v21,
      v22);
    std::wstring::_Tidy_deallocate((__int64)v47);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x117,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                           v12);
  }
  return result;
}
