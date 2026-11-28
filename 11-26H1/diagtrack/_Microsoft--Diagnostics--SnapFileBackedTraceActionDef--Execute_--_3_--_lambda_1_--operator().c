/*
 * XREFs of _Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator() @ 0x1801A4AE4
 * Callers:
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1801A4650 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1___ @ 0x1801F5FF8 (wil--details--lambda_call__Microsoft--Diagnostics--SnapFileBackedTraceActionDef--Execute_--_3_--.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180349950 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800D3840 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801ED290 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute_::_3_::_lambda_1_::operator()(
        Microsoft::Diagnostics::TraceSlotSafeWrapper **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int16 *v5; // rbx
  struct _GUID *OwnerScenarioId; // rax
  __int64 *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // rcx
  __int16 *appended; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // rbx
  __int64 OwnerTraceProfileHash; // rax
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int128 v20; // [rsp+20h] [rbp-58h] BYREF
  struct _GUID v21; // [rsp+30h] [rbp-48h] BYREF
  __int64 v22[4]; // [rsp+40h] [rbp-38h] BYREF

  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(
         (__int16 *)*a1 + 84,
         L"Cannot snap trace, requested trace is not running. Trace is owned by: ",
         a3,
         a4);
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(a1[1], &v21);
  v7 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, (__int64)OwnerScenarioId, 1u);
  v10 = (__int64)v7;
  if ( (unsigned __int64)v7[3] > 7 )
    v10 = *v7;
  *(_QWORD *)&v20 = v10;
  *((_QWORD *)&v20 + 1) = v7[2];
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v5, &v20, v8, v9);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" with hash: ", v12, v13);
  OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(a1[1]);
  v16 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, OwnerTraceProfileHash);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L"\r\n", v17, v18);
  return std::wstring::_Tidy_deallocate((__int64)v22);
}
