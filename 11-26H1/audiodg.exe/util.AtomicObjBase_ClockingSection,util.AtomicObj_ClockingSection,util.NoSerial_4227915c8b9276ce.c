/*
 * XREFs of ??1ReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA@XZ
 * Callers:
 *     ?SetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@MEAAXAEBUAE_CURRENT_POSITION@@I@Z
 *     ?SetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@MEAAXI@Z
 *     ?SetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@MEAAXAEBUAE_CURRENT_POSITION@@I@Z
 *     ?SetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@MEAAXI@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?reset@?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAAXXZ
 */

void __fastcall util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadWriteAccess::~ReadWriteAccess(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  if ( *a1 )
  {
    *a1 = 0LL;
    std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::reset(a1 + 1);
  }
  v2 = (std::_Ref_count_base *)a1[2];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
