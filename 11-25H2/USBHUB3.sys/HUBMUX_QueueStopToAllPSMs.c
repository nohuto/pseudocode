/*
 * XREFs of HUBMUX_QueueStopToAllPSMs
 * Callers:
 *     HUBHSM_NotifyingHubStopToPortsOnReset
 *     HUBHSM_WaitingForPortsToReleaseReferenceOnResetOnResume
 * Callees:
 *     _guard_dispatch_icall
 *     HUBSM_AddEvent
 */

__int64 __fastcall HUBMUX_QueueStopToAllPSMs(__int64 a1)
{
  int v2; // ebp
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v5; // rdi

  if ( !*(_DWORD *)(a1 + 2372) )
  {
    return HUBSM_AddEvent(a1 + 1280, 2058);
  }
  v2 = *(_DWORD *)(a1 + 2360);
  v3 = a1 + 2376;
  *(_DWORD *)(a1 + 2348) = v2;
  for ( result = *(_QWORD *)(a1 + 2376); ; result = *(_QWORD *)(v5 + 248) )
  {
    v5 = result - 248;
    if ( v3 == result )
    {
      break;
    }
    if ( (*(_DWORD *)(v5 + 264) & 8) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v5 + 264), 4u);
    }
    (*(void (__fastcall **)(__int64, __int64))(v5 + 1240))(v5, 3034LL);
  }
  if ( !v2 )
  {
    return HUBSM_AddEvent(a1 + 1280, 2058);
  }
  return result;
}
