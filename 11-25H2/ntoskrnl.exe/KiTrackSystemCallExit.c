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
  int v3; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF

  v4 = a2;
  if ( a1 && *(_BYTE *)(a1 + 41) )
  {
    _InterlockedAdd(&KiSystemServiceTraceCallbacksActive, 1u);
    if ( *(_BYTE *)(a1 + 41) )
    {
      v3 = 1;
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 56), 1LL, &v4, v3, 0LL);
    }
    _InterlockedDecrement(&KiSystemServiceTraceCallbacksActive);
  }
  if ( (BYTE8(PerfGlobalGroupMask[0]) & 0x40) != 0 )
  {
    PerfInfoLogSysCallExit(v4);
  }
  return v4;
}
