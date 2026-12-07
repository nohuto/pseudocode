/*
 * XREFs of PopIdleCsStateChanged
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     PopAcquirePolicyLock
 *     PopGetModernStandbyTransitionReason
 *     PopIdleArmAoAcDozeS4Timer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopReleasePolicyLock
 */

void __fastcall PopIdleCsStateChanged(char a1)
{
  unsigned int ModernStandbyTransitionReason; // eax

  PopAcquirePolicyLock();
  byte_140F0C480 = a1;
  ModernStandbyTransitionReason = PopGetModernStandbyTransitionReason(0);
  if ( a1 )
  {
    qword_140F0C488 = qword_140E27D88;
    if ( !qword_140E27D88 )
    {
      qword_140F0C488 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    PopIdleArmAoAcDozeS4Timer();
  }
  else if ( ModernStandbyTransitionReason >= 0x1000000 || (ModernStandbyTransitionReason & 0xFFFFFF) != 6 )
  {
    PopIdleCancelAoAcDozeS4Timer(1);
    qword_140F0C488 = 0LL;
  }
  PopReleasePolicyLock();
}
