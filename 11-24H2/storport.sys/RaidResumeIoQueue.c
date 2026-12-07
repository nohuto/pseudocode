/*
 * XREFs of RaidResumeIoQueue
 * Callers:
 *     RaidResumeAndRestartUnitQueue
 *     RaidResumeUnitQueue
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall RaidResumeIoQueue(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ecx

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_8caebbd4c5873d312df975b29bd71ee6_Traceguids);
    }
    _InterlockedAdd((volatile signed __int32 *)(a1 + 40), 1u);
    return 0;
  }
  else
  {
    v3 = 0;
    if ( !v2 )
    {
      v3 = 1;
      _InterlockedExchange((volatile __int32 *)(a1 + 208), 1);
    }
  }
  return v3;
}
