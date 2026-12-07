/*
 * XREFs of ??$?0V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@$0A@@?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAA@AEBV?$weak_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@1@@Z
 * Callers:
 *     ?AcquireReadAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA?AVReadAccess@12@XZ
 *     ?AcquireReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA?AVReadWriteAccess@12@XZ
 * Callees:
 *     ?_Throw_bad_weak_ptr@std@@YAXXZ
 */

_QWORD *__fastcall std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r9
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = a2[1];
  if ( !v2 )
  {
LABEL_7:
    std::_Throw_bad_weak_ptr();
  }
  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    if ( !v3 )
    {
      goto LABEL_7;
    }
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
  }
  while ( v4 != v3 );
  *a1 = *a2;
  a1[1] = a2[1];
  return a1;
}
