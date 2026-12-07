/*
 * XREFs of ??1?$_Temporary_owner@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAA@XZ
 * Callers:
 *     ??$reset@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@$0A@@?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAAXPEAV?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@Z
 *     _std::shared_ptr_util::AtomicObj_ClockingSection_util::NoSerializationPolicy___::reset_util::AtomicObj_ClockingSection_util::NoSerializationPolicy__0__::_1_::dtor$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_Temporary_owner<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::~_Temporary_owner<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (**v1)(v1, 1LL);
  }
  return result;
}
