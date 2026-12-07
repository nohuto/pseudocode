/*
 * XREFs of ??1ReadAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA@XZ
 * Callers:
 *     ?GetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@MEAAJPEAUAE_CURRENT_POSITION@@0PEA_J1@Z
 *     ?GetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@MEAAJPEAUAE_CURRENT_POSITION@@0PEA_J1@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?reset@?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAAXXZ
 */

void __fastcall util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadAccess::~ReadAccess(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 28) = 0;
    std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::reset((_QWORD *)(a1 + 8));
  }
  v2 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
