/*
 * XREFs of CarCleanup
 * Callers:
 *     CarReportUnusualShutdown
 *     VfVolatileClearDifRuleClass
 *     VfVolatileSetDifRuleClass
 * Callees:
 *     CarDeleteRuleViolationDB
 *     EtwUnregister
 *     KeDeregisterBugCheckReasonCallback
 *     McGenEventUnregister_EtwUnregister
 *     memset_0
 */

unsigned __int64 CarCleanup()
{
  unsigned __int64 result; // rax
  REGHANDLE v1; // rcx

  result = (unsigned int)CarInitialized;
  if ( CarInitialized )
  {
    CarDeleteRuleViolationDB();
    if ( CarLogInitialized )
    {
      v1 = qword_140E09110;
      qword_140E09110 = 0LL;
      dword_140E090F0 = 0;
      EtwUnregister(v1);
      CarLogInitialized = 0;
      McGenEventUnregister_EtwUnregister();
    }
    KeDeregisterBugCheckReasonCallback(&CarBugCheckCallback);
    CarBugCheckCallback.CallbackRoutine = 0LL;
    result = (unsigned __int64)memset_0(&CarViolationSnapshot, 0, 0x80uLL);
    _InterlockedExchange(&CarInitialized, 0);
  }
  return result;
}
