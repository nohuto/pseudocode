/*
 * XREFs of ?_Throw_bad_weak_ptr@std@@YAXXZ
 * Callers:
 *     ??$?0V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@$0A@@?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAA@AEBV?$weak_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@1@@Z
 * Callees:
 *     _CxxThrowException_0
 */

void __noreturn std::_Throw_bad_weak_ptr(void)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v1; // [rsp+28h] [rbp-20h]

  pExceptionObject = &std::bad_weak_ptr::`vftable';
  v1 = 0LL;
  throw (std::bad_weak_ptr *)&pExceptionObject;
}
