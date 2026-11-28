/*
 * XREFs of ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E09C4
 * Callers:
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800841F4 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800DC854 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18014B8B0 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___ @ 0x1801EFF98 (wil--details--lambda_call__Microsoft--Diagnostics--RunningTraceInfo--OnServiceStartup_--_3_--_la.c)
 *     ?ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802DC194 (-ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::Clear(Microsoft::Diagnostics::RunningTraceInfo *this)
{
  *((_QWORD *)this + 2) = 0LL;
  *(GUID *)this = GUID_NULL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_WORD *)this + 26) = 0;
  *((_DWORD *)this + 14) = 0;
  Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
}
