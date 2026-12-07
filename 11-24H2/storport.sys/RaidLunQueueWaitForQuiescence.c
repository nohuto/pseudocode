/*
 * XREFs of RaidLunQueueWaitForQuiescence
 * Callers:
 *     RaidUnitQuiesceDeviceWorkRoutine
 * Callees:
 *     RiDisableDeviceQueueFastPath
 *     WPP_SF_d
 */

__int64 __fastcall RaidLunQueueWaitForQuiescence(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned __int32 v4; // ebp
  KIRQL v5; // bl
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 0;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 40));
  RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)a1, 1);
  if ( (((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF) != 0 )
  {
    if ( (_DWORD)v2 )
    {
      Timeout.QuadPart = -10000000 * v2;
      v4 = KeWaitForSingleObject((PVOID)(a1 + 48), Executive, 0, 0, &Timeout);
      if ( v4 == 258
        && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_8caebbd4c5873d312df975b29bd71ee6_Traceguids, v2);
      }
    }
    else
    {
      v4 = KeWaitForSingleObject((PVOID)(a1 + 48), Executive, 0, 0, 0LL);
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 40), 0xFFFFFFFF) == 1 && v4 != 258 )
  {
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
    KeClearEvent((PRKEVENT)(a1 + 48));
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v5);
  }
  return v4;
}
