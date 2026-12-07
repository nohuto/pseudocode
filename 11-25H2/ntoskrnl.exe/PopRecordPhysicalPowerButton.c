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
  v2 = 1LL << ((dword_140F08878 + dword_140F0887C) & 0x3F);
  if ( a1 )
  {
    *(_QWORD *)&PopBsdPhysicalPowerButtonInfo = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    ++DWORD2(PopBsdPhysicalPowerButtonInfo);
    WORD6(PopBsdPhysicalPowerButtonInfo) = SharedUserData.BootId;
    BYTE14(PopBsdPhysicalPowerButtonInfo) = PopBsdLastPowerWatchdogStage;
    HIBYTE(PopBsdPhysicalPowerButtonInfo) = PopBsdPowerWatchdogArmed & 1 | HIBYTE(PopBsdPhysicalPowerButtonInfo) & 0xFC | (2 * (PopBsdShutdownInProgress & 1));
    xmmword_140E676A0 = xmmword_140F088A0;
    if ( (unsigned int)Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline() )
    {
      CurrentPdcPhase = PopGetCurrentPdcPhase();
    }
    else
    {
      CurrentPdcPhase = PopBsdCurrentCsPhase;
    }
    qword_140F08880 |= v2;
    ++dword_140F08878;
    LOBYTE(xmmword_140E676C0) = CurrentPdcPhase;
    DWORD1(xmmword_140E676C0) = PopBsdTransitionLatestCheckpointId;
    *((_QWORD *)&xmmword_140E676C0 + 1) = __PAIR64__(
                                            PopBsdTransitionLatestCheckpointSeqNumber,
                                            PopBsdTransitionLatestCheckpointType);
    qword_140F08888 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    *(_QWORD *)&xmmword_140E676B0 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    ++DWORD2(xmmword_140E676B0);
    qword_140F08880 &= ~v2;
    ++dword_140F0887C;
    xmmword_140E676A0 = 0LL;
    WORD6(xmmword_140E676B0) = SharedUserData.BootId;
    qword_140F08890 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( dword_140F08878 < (unsigned int)dword_140F0887C || (unsigned int)(dword_140F08878 - dword_140F0887C) > 1 )
  {
    byte_140F088C8 = 1;
  }
  PopBsdHandleRequest(4);
  return PopReleaseRwLock(&PopBsdUpdateLock);
}
