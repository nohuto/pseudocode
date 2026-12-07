/*
 * XREFs of CarInit
 * Callers:
 *     CarReportUnusualShutdown
 *     VfInitBootDriversLoaded
 *     VfVolatileSetDifRuleClass
 * Callees:
 *     CarInitLogging
 *     CarLoadFromDV
 *     CarReadRegistry
 *     ExAllocatePool2
 *     KeRegisterBugCheckReasonCallback
 *     memset_0
 */

__int64 CarInit()
{
  RTL_AVL_TABLE *Pool2; // rax
  RTL_AVL_TABLE *v2; // rbx

  if ( CarInitialized )
  {
    return 0LL;
  }
  Pool2 = (RTL_AVL_TABLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC0uLL, 'NraC');
  CarDb = Pool2;
  v2 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, sizeof(RTL_AVL_TABLE));
    v2->BalancedRoot.Parent = &v2->BalancedRoot;
    v2->CompareRoutine = (_RTL_GENERIC_COMPARE_RESULTS (__fastcall *)(_RTL_AVL_TABLE *, void *, void *))CarComparRuleViolation;
    v2->AllocateRoutine = (void *(__fastcall *)(_RTL_AVL_TABLE *, unsigned int))&CarAllocDbNode;
    v2->FreeRoutine = (void (__fastcall *)(_RTL_AVL_TABLE *, void *))&CarFreeDbNode;
    _InterlockedExchange(&CarDbInitialized, 1);
    qword_140F04088 = (__int64)&CarConfigurationEntries;
    CarConfigurationEntries = (__int64)&CarConfigurationEntries;
    memset_0(CarDrivers, 0, sizeof(CarDrivers));
    CarTipTag = 0;
    CarXdvOptions = 0;
    CarRuleClasses = 0LL;
    CarTriageContext = 1;
    if ( (_DWORD)InitializationPhase )
    {
      CarLoadFromDV(1);
      CarReadRegistry();
    }
    else
    {
      CarLoadFromDV(0);
    }
    dword_140F026AC = CarTipTag;
    dword_140F026B0 = CarTriageContext;
    dword_140F026A8 = (unsigned __int16)NtBuildNumber;
    CarViolationSnapshot = 1;
    dword_140F02684 = 128;
    qword_140F026B4 = CarRuleClasses;
    CarBugCheckCallback.State = 0;
    KeRegisterBugCheckReasonCallback(
      &CarBugCheckCallback,
      CarpSecondaryDataCallback,
      KbCallbackSecondaryDumpData,
      &CarComponentName);
    if ( DifIsVolatileMode )
    {
      CarInitLogging();
    }
    CarInitialized = 1;
    return 0LL;
  }
  return 3221225495LL;
}
