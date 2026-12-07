/*
 * XREFs of ?Commit@ReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAAXXZ
 * Callers:
 *     ?SetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@MEAAXAEBUAE_CURRENT_POSITION@@I@Z
 *     ?SetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@MEAAXI@Z
 *     ?SetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@MEAAXAEBUAE_CURRENT_POSITION@@I@Z
 *     ?SetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@MEAAXI@Z
 * Callees:
 *     ?reset@?$shared_ptr@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@@std@@QEAAXXZ
 */

void __fastcall util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadWriteAccess::Commit(
        _QWORD *a1)
{
  __int64 *v1; // r8
  __int64 v2; // rax
  volatile signed __int32 *v3; // r9
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  int v6; // [rsp+8h] [rbp+8h]
  __int16 v7; // [rsp+Ch] [rbp+Ch]

  v1 = a1 + 1;
  if ( *a1 )
  {
    v2 = *v1;
    *a1 = 0LL;
    v6 = 33751041;
    v7 = 1029;
    v3 = *(volatile signed __int32 **)(v2 + 24);
    v4 = *v3;
    do
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(v3, *((unsigned __int8 *)&v6 + (v4 & 0xFFFFFFF7)) | 8, v4);
    }
    while ( v5 != v4 );
  }
  std::shared_ptr<util::AtomicObj<ClockingSection,util::NoSerializationPolicy>>::reset(v1);
}
