/*
 * XREFs of ?SetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@MEAAXAEBUAE_CURRENT_POSITION@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA@XZ
 *     ?AcquireReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA?AVReadWriteAccess@12@XZ
 *     ?Commit@ReadWriteAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAAXXZ
 */

void __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::SetClockingData(
        __int64 a1,
        __int64 a2,
        int a3)
{
  signed __int32 v6; // eax
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // xmm2_8
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int64 v12; // xmm2_8
  _QWORD v13[9]; // [rsp+20h] [rbp-48h] BYREF

  if ( (*(_BYTE *)(a2 + 36) & 4) == 0 && *(_DWORD *)(a2 + 36) )
  {
    _InterlockedExchange64(*(volatile __int64 **)(*(_QWORD *)(a1 + 1368) + 1344LL), *(_QWORD *)(a2 + 24));
  }
  v6 = _InterlockedCompareExchange(
         (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1368) + 1344LL) + 64LL),
         0,
         0);
  v7 = v6;
  if ( (v6 & 0xFFFFFF81) == 1 && (v6 & 2) != 0 )
  {
    util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::AcquireReadWriteAccess(
      *(_QWORD *)(*(_QWORD *)(a1 + 1368) + 760LL),
      (__int64)v13);
    v8 = v13[0];
    if ( v13[0] )
    {
      v9 = *(_QWORD *)(a2 + 32);
      v10 = *(_OWORD *)(a2 + 16);
      *(_OWORD *)v13[0] = *(_OWORD *)a2;
      *(_OWORD *)(v8 + 16) = v10;
      *(_QWORD *)(v8 + 32) = v9;
      if ( (v7 & 0x10) != 0 )
      {
        *(_QWORD *)(v8 + 88) = 0LL;
        *(_QWORD *)(v8 + 80) = 0LL;
        _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1368) + 1344LL) + 64LL), 0xFFFFFFEF);
      }
      if ( (v7 & 8) == 0 )
      {
        *(_QWORD *)(v8 + 88) = *(_QWORD *)(v8 + 80);
        v11 = *(_OWORD *)(a2 + 16);
        v12 = *(_QWORD *)(a2 + 32);
        *(_OWORD *)(v8 + 40) = *(_OWORD *)a2;
        *(_OWORD *)(v8 + 56) = v11;
        *(_QWORD *)(v8 + 72) = v12;
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1368) + 1344LL) + 64LL), 0xCu);
      }
      *(_DWORD *)(v8 + 96) = a3;
      util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadWriteAccess::Commit(v13);
    }
    util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadWriteAccess::~ReadWriteAccess(v13);
  }
}
