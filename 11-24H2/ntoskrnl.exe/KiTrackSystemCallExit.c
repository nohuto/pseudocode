/*
 * XREFs of KiTrackSystemCallExit
 * Callers:
 *     KiSystemCall64
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PerfInfoLogSysCallExit
 */

__int64 __fastcall KiTrackSystemCallExit(__int64 a1, __int64 a2)
{
  if ( a1 && *(_BYTE *)(a1 + 41) )
  {
    _InterlockedAdd(&KiSystemServiceTraceCallbacksActive, 1u);
    if ( *(_BYTE *)(a1 + 41) )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 24));
    }
    _InterlockedDecrement(&KiSystemServiceTraceCallbacksActive);
  }
  if ( (BYTE8(PerfGlobalGroupMask[0]) & 0x40) != 0 )
  {
    PerfInfoLogSysCallExit(a2);
  }
  return a2;
}
