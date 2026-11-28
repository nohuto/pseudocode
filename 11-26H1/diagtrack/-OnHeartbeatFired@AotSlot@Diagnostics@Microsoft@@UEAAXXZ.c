/*
 * XREFs of ?OnHeartbeatFired@AotSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180198540
 * Callers:
 *     <none>
 * Callees:
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x180167258 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 *     ?AdvanceBucket@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801985D8 (-AdvanceBucket@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnHeartbeatFired(Microsoft::Diagnostics::AotSlot *this)
{
  char *v1; // rsi
  __int64 v3; // rax
  _QWORD Buf1[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (char *)this + 1360;
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AdvanceBucket((Microsoft::Diagnostics::AotSlot *)((char *)this + 1360));
  if ( *((_WORD *)this + 756) == 1 )
  {
    Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace((__int64)v1, (__int64)Buf1, (__int64 *)this + 41);
    if ( memcmp_0(Buf1, &GUID_NULL, 0x10uLL) )
    {
      v3 = *((_QWORD *)this + 1) - Buf1[0];
      if ( !v3 )
        v3 = *((_QWORD *)this + 2) - Buf1[1];
      if ( v3 )
        *((_BYTE *)this + 904) = 1;
    }
  }
}
