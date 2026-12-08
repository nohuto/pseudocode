/*
 * XREFs of PopPowerButtonSuppressionUpdateDisableReason
 * Callers:
 *     PopPowerButtonLidReliabilityUpdated
 *     PopUpdateDeviceFamily
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEvaluatePowerButtonSuppressionState
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerButtonSuppressionUpdateDisableReason(char a1, char a2)
{
  int v4; // edx
  int v5; // eax
  int v6; // eax

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerButtonSuppressionLock);
  v4 = dword_140F096A4;
  v5 = 1 << a1;
  if ( a2 )
  {
    v6 = dword_140F096A4 | v5;
  }
  else
  {
    v6 = dword_140F096A4 & ~v5;
  }
  dword_140F096A4 = v6;
  byte_140F096A1 = v6 == 0;
  if ( v4 == v6 )
  {
    return PopReleaseRwLock((UNICODE_STRING *)&PopPowerButtonSuppressionLock);
  }
  else
  {
    return PopEvaluatePowerButtonSuppressionState();
  }
}
