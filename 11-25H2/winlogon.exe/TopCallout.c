/*
 * XREFs of TopCallout
 * Callers:
 *     IRTimeoutCallback
 *     TopCallback
 * Callees:
 *     SignalManagerSetSignal
 *     WPP_SF_d
 */

__int64 __fastcall TopCallout(__int128 *a1)
{
  __int64 result; // rax

  result = 13LL;
  if ( !lpMem
    || (result = SignalManagerSetSignal(
                   *(PRTL_CRITICAL_SECTION *)lpMem,
                   0x28u,
                   *(_QWORD *)(*((_QWORD *)lpMem + 4) + 320LL),
                   a1),
        (_DWORD)result) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      return WPP_SF_d(
               WPP_GLOBAL_Control->Logger,
               0xAu,
               (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
               result);
    }
  }
  return result;
}
