/*
 * XREFs of ViRlrsMmProbeAndLockProcessPages_Entry
 * Callers:
 *     <none>
 * Callees:
 *     RtlRaiseStatus
 *     VfFaultsInjectResourceFailure
 */

__int64 ViRlrsMmProbeAndLockProcessPages_Entry()
{
  __int64 result; // rax

  result = VfFaultsInjectResourceFailure(0);
  if ( (_DWORD)result == 1 )
  {
    RtlRaiseStatus(STATUS_WORKING_SET_QUOTA);
  }
  return result;
}
