/*
 * XREFs of PopRecordPhysicalPowerButton
 * Callers:
 *     PopPowerButtonWorkCallback
 * Callees:
 *     Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopGetCurrentPdcPhase
 *     PopReleaseRwLock
 */

__int64 __fastcall PopRecordPhysicalPowerButton(char a1)
{
  __int64 v2; // rsi
  char CurrentPdcPhase; // al

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  v2 = 1LL << ((dword_140F08898 + dword_140F0889C) & 0x3F);
  if ( a1 )
  {
    *(_QWORD *)&PopBsdPhysicalPowerButtonInfo = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    ++DWORD2(PopBsdPhysicalPowerButtonInfo);
    WORD6(PopBsdPhysicalPowerButtonInfo) = SharedUserData.BootId;
    BYTE14(PopBsdPhysicalPowerButtonInfo) = PopBsdLastPowerWatchdogStage;
    HIBYTE(PopBsdPhysicalPowerButtonInfo) = PopBsdPowerWatchdogArmed & 1 | HIBYTE(PopBsdPhysicalPowerButtonInfo) & 0xFC | (2 * (PopBsdShutdownInProgress & 1));
    xmmword_140E674A0 = xmmword_140F088C0;
    if ( (unsigned int)Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline() )
    {
      CurrentPdcPhase = PopGetCurrentPdcPhase();
    }
    else
    {
      CurrentPdcPhase = PopBsdCurrentCsPhase;
    }
    qword_140F088A0 |= v2;
    ++dword_140F08898;
    LOBYTE(xmmword_140E674C0) = CurrentPdcPhase;
    DWORD1(xmmword_140E674C0) = PopBsdTransitionLatestCheckpointId;
    DWORD2(xmmword_140E674C0) = PopBsdTransitionLatestCheckpointType;
    HIDWORD(xmmword_140E674C0) = PopBsdTransitionLatestCheckpointSeqNumber;
    qword_140F088A8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    *(_QWORD *)&xmmword_140E674B0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    ++DWORD2(xmmword_140E674B0);
    qword_140F088A0 &= ~v2;
    ++dword_140F0889C;
    xmmword_140E674A0 = 0LL;
    WORD6(xmmword_140E674B0) = SharedUserData.BootId;
    qword_140F088B0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( dword_140F08898 < (unsigned int)dword_140F0889C || (unsigned int)(dword_140F08898 - dword_140F0889C) > 1 )
  {
    byte_140F088E8 = 1;
  }
  PopBsdHandleRequest(4);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
