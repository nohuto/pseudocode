/*
 * XREFs of ?AcquireReadAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA?AVReadAccess@12@XZ
 * Callers:
 *     ?GetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@MEAAJPEAUAE_CURRENT_POSITION@@0PEA_J1@Z
 *     ?GetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@MEAAJPEAUAE_CURRENT_POSITION@@0PEA_J1@Z
 * Callees:
 *     ??$?0V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@$0A@@?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAA@AEBV?$weak_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@1@@Z
 *     ??0ReadAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA@V?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@@Z
 */

__int64 __fastcall util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::AcquireReadAccess(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v3 = std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>(
         v5,
         (_QWORD *)(a1 + 32));
  util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadAccess::ReadAccess(
    a2,
    v3);
  return a2;
}
