/*
 * XREFs of ?SetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@MEAAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA@XZ
 *     ?AcquireReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA?AVReadWriteAccess@12@XZ
 *     ?Commit@ReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAAXXZ
 */

void __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::SetClockingData(
        __int64 a1,
        int a2)
{
  __int64 v3; // r8
  signed __int64 v4; // rax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::AcquireReadWriteAccess(
      *(_QWORD *)(*(_QWORD *)(a1 + 1368) + 760LL),
      (__int64)v5);
    v3 = v5[0];
    if ( v5[0] )
    {
      v4 = _InterlockedCompareExchange64(
             (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1368) + 1344LL) + 32LL),
             0LL,
             0LL);
      *(_QWORD *)(v3 + 80) += *(unsigned int *)(v3 + 96);
      if ( *(_QWORD *)(v3 + 80) > v4 )
      {
        *(_QWORD *)(v3 + 80) = v4;
      }
      util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadWriteAccess::Commit(v5);
    }
    util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadWriteAccess::~ReadWriteAccess(v5);
  }
}
