/*
 * XREFs of PopWatchdogInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KeInitializeTriageDumpDataArray
 *     KeRegisterBugCheckReasonCallback
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 */

char PopWatchdogInit()
{
  NTSTATUS v0; // eax

  qword_140F08608 = (__int64)&PopWatchdogList;
  PopWatchdogList = (__int64)&PopWatchdogList;
  PopWatchdogLock = 0LL;
  PopAcquirePolicyLock();
  *(_QWORD *)&stru_140F0C4B0.Header.Lock = 8LL;
  stru_140F0C4B0.Header.WaitListHead.Blink = &stru_140F0C4B0.Header.WaitListHead;
  stru_140F0C4B0.Header.WaitListHead.Flink = &stru_140F0C4B0.Header.WaitListHead;
  qword_140F0C488 = (__int64)PopPowerActionWatchdog;
  qword_140F0C0D8 = 0LL;
  qword_140F0C468 = 0LL;
  stru_140F0C4B0.DueTime.QuadPart = 0LL;
  stru_140F0C4B0.Period = 0;
  stru_140F0C4B0.Processor = 0;
  dword_140F0C470 = 275;
  qword_140F0C490 = 0LL;
  qword_140F0C4A8 = 0LL;
  qword_140F0C480 = 0LL;
  byte_140F0C4F0 = 1;
  PopReleasePolicyLock();
  stru_140E01D18.State = 0;
  v0 = KeInitializeTriageDumpDataArray(&KtriageDumpDataArray, 0x40u);
  if ( v0 >= 0 )
  {
    LOBYTE(v0) = KeRegisterBugCheckReasonCallback(
                   &stru_140E01D18,
                   CallbackRoutine,
                   KbCallbackTriageDumpData,
                   off_140E01D10);
    if ( (_BYTE)v0 )
    {
      PopWatchdogDumpControlContext = 1;
    }
  }
  return v0;
}
