/*
 * XREFs of ?GetClockingData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@MEAAJPEAUAE_CURRENT_POSITION@@0PEA_J1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ReadAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA@XZ
 *     ?AcquireReadAccess@?$AtomicObjBase@UClockingSection@@V?$AtomicObj@UClockingSection@@VNoSerializationPolicy@util@@@util@@VAtomicObjState@3@VNoSerializationPolicy@3@$$V@util@@QEAA?AVReadAccess@12@XZ
 *     ?ConvertHostPerfCounterToPerfCounter@@YAJPEA_K@Z
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::GetClockingData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  unsigned int v9; // r15d
  signed __int32 v10; // eax
  char v11; // si
  __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD v15[11]; // [rsp+20h] [rbp-58h] BYREF

  v9 = -2005139387;
  v10 = _InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1336) + 1312LL) + 64LL),
          0,
          0);
  v11 = v10;
  if ( (v10 & 0xFFFFFF81) == 1 )
  {
    util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::AcquireReadAccess(
      *(_QWORD *)(a1 + 728),
      (__int64)v15);
    v12 = v15[0];
    if ( v15[0] )
    {
      *(_OWORD *)a2 = *(_OWORD *)(v15[0] + 40LL);
      *(_OWORD *)(a2 + 16) = *(_OWORD *)(v12 + 56);
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(v12 + 72);
      if ( *(_BYTE *)(a1 + 1296) && (unsigned int)ConvertHostPerfCounterToPerfCounter((unsigned __int64 *)(a2 + 24)) )
      {
        *(_BYTE *)(a1 + 1296) = 0;
      }
      *(_OWORD *)a3 = *(_OWORD *)v12;
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(v12 + 16);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v12 + 32);
      if ( *(_BYTE *)(a1 + 1296) && (unsigned int)ConvertHostPerfCounterToPerfCounter((unsigned __int64 *)(a3 + 24)) )
      {
        *(_BYTE *)(a1 + 1296) = 0;
      }
      if ( (v11 & 0x10) != 0 )
      {
        *a4 = 0LL;
        v13 = 0LL;
      }
      else
      {
        *a4 = *(_QWORD *)(v12 + 88);
        v13 = *(_QWORD *)(v12 + 80);
      }
      v9 = 0;
      *a5 = v13;
    }
    util::AtomicObjBase<ClockingSection,util::AtomicObj<ClockingSection,util::NoSerializationPolicy>,util::AtomicObjState,util::NoSerializationPolicy,>::ReadAccess::~ReadAccess((__int64)v15);
  }
  return v9;
}
