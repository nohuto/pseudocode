/*
 * XREFs of PopSetPowerActionState
 * Callers:
 *     PopExecutePowerAction
 *     PopPolicyWorkerAction
 *     PopPolicyWorkerActionPromote
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 */

__int64 __fastcall PopSetPowerActionState(char a1)
{
  __int64 result; // rax

  if ( byte_140F0C8E1 != a1 )
  {
    byte_140F0C8E1 = a1;
    if ( a1 )
    {
      return PopDeepSleepSetDisengageReason(5);
    }
    else
    {
      return PopDeepSleepClearDisengageReason(5);
    }
  }
  return result;
}
