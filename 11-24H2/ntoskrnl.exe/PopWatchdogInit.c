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

  qword_140F085F8 = (__int64)&PopWatchdogList;
  PopWatchdogList = (__int64)&PopWatchdogList;
  PopWatchdogLock = 0LL;
  PopAcquirePolicyLock();
  *(_QWORD *)&stru_140F0CA50.Header.Lock = 8LL;
  stru_140F0CA50.Header.WaitListHead.Blink = &stru_140F0CA50.Header.WaitListHead;
  stru_140F0CA50.Header.WaitListHead.Flink = &stru_140F0CA50.Header.WaitListHead;
  qword_140F0CA28 = (__int64)PopPowerActionWatchdog;
  qword_140F0C2B8 = 0LL;
  qword_140F0CA08 = 0LL;
  stru_140F0CA50.DueTime.QuadPart = 0LL;
  stru_140F0CA50.Period = 0;
  stru_140F0CA50.Processor = 0;
  dword_140F0CA10 = 275;
  qword_140F0CA30 = 0LL;
  qword_140F0CA48 = 0LL;
  qword_140F0CA20 = 0LL;
  byte_140F0CA90 = 1;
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
