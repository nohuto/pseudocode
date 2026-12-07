/*
 * XREFs of CrmStateRoutineSebLevel
 * Callers:
 *     CrmStateMonitorDelayedInternetLossCallback
 *     CrmStateMonitorDisconnectedStandbyCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall CrmStateRoutineSebLevel(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)a1 )
  {
    return (*(unsigned __int8 *)(a1 + 8) >> 1) & 1;
  }
  return result;
}
