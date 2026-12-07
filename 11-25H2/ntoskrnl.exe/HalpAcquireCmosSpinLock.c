/*
 * XREFs of HalpAcquireCmosSpinLock
 * Callers:
 *     HalGetEnvironmentVariable
 *     HalMakeBeep
 *     HalpAcquireCmosSpinLockAndWait
 *     HalpGetSetCmosData
 *     HalpReadCmosDataByPort
 *     HalpReadRtcStdPCAT
 *     HalpReboot
 *     HalpSetClockAfterSleep
 *     HalpSetClockBeforeSleep
 *     HalpSetCmosData
 *     HalpWriteCmosDataByPort
 *     HalpWriteRtcStdPCAT
 *     HalSetBusDataByOffset
 *     HalSetEnvironmentVariable
 *     x86BiosReadCmosPortByte
 *     x86BiosWriteCmosPortByte
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 */

__int64 HalpAcquireCmosSpinLock()
{
  unsigned int v0; // ebx
  bool v1; // al
  __int64 v2; // rcx
  char v3; // dl
  __int64 result; // rax

  v0 = 0;
  while ( 1 )
  {
    v1 = HalpDisableInterrupts();
    LODWORD(v2) = KeGetPcr()->Prcb.Number;
    v3 = v1;
    result = (unsigned int)_InterlockedCompareExchange(&HalpSystemHardwareLock, v2, -1);
    if ( (_DWORD)result == -1 )
    {
      break;
    }
    if ( v3 )
    {
      _enable();
    }
    while ( HalpSystemHardwareLock != -1 )
    {
      if ( HalpRebootNow )
      {
        guard_dispatch_icall_no_overrides(v2);
      }
      if ( (++v0 & dword_140FC201C) != 0 || !qword_140FC2020 )
      {
        _mm_pause();
      }
      else
      {
        guard_dispatch_icall_no_overrides(v0);
      }
    }
  }
  HalpSystemHardwareLockInterruptsEnabled = v3;
  return result;
}
