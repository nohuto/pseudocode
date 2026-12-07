/*
 * XREFs of KiTrackSystemCallEntry
 * Callers:
 *     KiSystemCall64
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeIsTraceCallbackAllowed
 *     KiSystemServiceTraceTableCompareFunction
 *     PerfInfoLogSysCallEntry
 */

__int64 __fastcall KiTrackSystemCallEntry(unsigned __int64 a1)
{
  __int64 v2; // rbx
  int v3; // edi
  int v4; // eax
  __int64 v5; // rax

  if ( (unsigned int)KeIsTraceCallbackAllowed(KeGetCurrentThread()->PreviousMode) )
  {
    v2 = *(_QWORD *)KiSystemServiceTraceCallbackTable;
    if ( (*(_BYTE *)(KiSystemServiceTraceCallbackTable + 8) & 1) != 0 && v2 )
    {
      v2 ^= KiSystemServiceTraceCallbackTable;
    }
    v3 = *(_BYTE *)(KiSystemServiceTraceCallbackTable + 8) & 1;
    while ( v2 )
    {
      v4 = KiSystemServiceTraceTableCompareFunction(a1, v2);
      if ( v4 >= 0 )
      {
        if ( v4 <= 0 )
        {
          break;
        }
        v5 = *(_QWORD *)(v2 + 8);
      }
      else
      {
        v5 = *(_QWORD *)v2;
      }
      if ( v3 && v5 )
      {
        v2 ^= v5;
      }
      else
      {
        v2 = v5;
      }
    }
    if ( v2 && *(_BYTE *)(v2 + 40) && KiDynamicTraceEnabled )
    {
      _InterlockedIncrement(&KiSystemServiceTraceCallbacksActive);
      if ( *(_BYTE *)(v2 + 40) )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 24));
      }
      _InterlockedDecrement(&KiSystemServiceTraceCallbacksActive);
    }
  }
  else
  {
    v2 = 0LL;
  }
  if ( (BYTE8(PerfGlobalGroupMask[0]) & 0x40) != 0 )
  {
    PerfInfoLogSysCallEntry(a1);
  }
  return v2;
}
