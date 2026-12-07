/*
 * XREFs of PopPowerButtonLidReliabilityUpdated
 * Callers:
 *     PopLidSwitchReliabilityUpdateCallback
 * Callees:
 *     Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline
 *     PopAcquireRwLockExclusive
 *     PopEvaluatePowerButtonSuppressionState
 *     PopPowerButtonSuppressionUpdateDisableReason
 *     SSHSupportIsPlatformAoAc
 */

char __fastcall PopPowerButtonLidReliabilityUpdated(char a1)
{
  char result; // al

  result = SSHSupportIsPlatformAoAc();
  if ( result )
  {
    if ( (unsigned int)Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline() )
    {
      return PopPowerButtonSuppressionUpdateDisableReason(5, a1 == 0);
    }
    else
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerButtonSuppressionLock);
      if ( a1 )
      {
        dword_140F096A4 &= ~0x20u;
        byte_140F096A1 = PopPowerButtonSuppression;
      }
      else
      {
        dword_140F096A4 |= 0x20u;
        byte_140F096A1 = 0;
      }
      return PopEvaluatePowerButtonSuppressionState();
    }
  }
  return result;
}
