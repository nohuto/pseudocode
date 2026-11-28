/*
 * XREFs of _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator() @ 0x18032E6C8
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1___ @ 0x18032E6A8 (wil--details--lambda_call__Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_3_--.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032E930 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803342A0 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18002CADC (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802A98DC (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::TraceSlotSafeWrapper *v4; // rsi
  __int16 *v5; // rdi
  struct _GUID *OwnerScenarioId; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int16 *appended; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rbx
  __int64 OwnerTraceProfileHash; // rax
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int128 v18; // [rsp+20h] [rbp-68h] BYREF
  struct _GUID v19; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v20[32]; // [rsp+50h] [rbp-38h] BYREF

  v4 = (Microsoft::Diagnostics::TraceSlotSafeWrapper *)a1[1];
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(
         (__int16 *)(*a1 + 168LL),
         L"Cannot snap trace, requested trace is not running. Trace is owned by: ",
         a3,
         a4);
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(v4, &v19);
  v7 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v20, (__int64)OwnerScenarioId, 1u);
  v18 = *(_OWORD *)std::wstring::operator std::wstring_view(v7);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v5, &v18, v8, v9);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" with hash: ", v11, v12);
  OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((std::_Mutex_base **)v4);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, OwnerTraceProfileHash);
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L"\r\n", v16, v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
}
