/*
 * XREFs of ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019778C
 * Callers:
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800D5E80 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x1801553B0 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AA7F0 (-ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___ @ 0x1802B7618 (wil--details--lambda_call__Microsoft--Diagnostics--RunningTraceInfo--OnServiceStartup_--_3_--_la.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1802B7698 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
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
