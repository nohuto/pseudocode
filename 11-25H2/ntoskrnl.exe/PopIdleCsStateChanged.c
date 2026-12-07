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
  byte_140F0C2A0 = a1;
  ModernStandbyTransitionReason = PopGetModernStandbyTransitionReason(0);
  if ( a1 )
  {
    qword_140F0C2A8 = qword_140E27E88;
    if ( !qword_140E27E88 )
    {
      qword_140F0C2A8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    PopIdleArmAoAcDozeS4Timer();
  }
  else if ( ModernStandbyTransitionReason >= 0x1000000 || (ModernStandbyTransitionReason & 0xFFFFFF) != 6 )
  {
    PopIdleCancelAoAcDozeS4Timer(1);
    qword_140F0C2A8 = 0LL;
  }
  PopReleasePolicyLock();
}
