/*
 * XREFs of ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x18018DCDC
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDBB8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180150510 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x1800C9E80 (-GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@DU-$char_traits.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a2,
        unsigned int *a3)
{
  int TraceBufferSizeBytes; // eax
  unsigned int v8; // ebx
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 811) )
  {
    *a3 = 0;
    return 0LL;
  }
  *(_QWORD *)v9 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2 + 32);
  *(_QWORD *)&v9[2] = *((_QWORD *)a2 + 6);
  TraceBufferSizeBytes = Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes((__int64)this + 368, v9, a3);
  v8 = TraceBufferSizeBytes;
  if ( TraceBufferSizeBytes >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x467,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
    (const char *)(unsigned int)TraceBufferSizeBytes);
  return v8;
}
