/*
 * XREFs of ?CheckResourceLimits@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@IEAAXI@Z
 * Callers:
 *     ?SetObjectUsageCounts@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJII@Z
 * Callees:
 *     ?LogGrantCompleted@CSpatialCrossProcessEndpointTraceLogger@@QEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::CheckResourceLimits(
        __int64 a1,
        unsigned __int32 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  signed __int64 v5; // r8
  unsigned __int32 v6; // eax
  __int64 v7; // rcx

  v4 = (_RTL_CRITICAL_SECTION *)((a1 + 776) & -(__int64)TryEnterCriticalSection((LPCRITICAL_SECTION)(a1 + 776)));
  if ( v4 )
  {
    if ( (_InterlockedCompareExchange(
            (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1368) + 1344LL) + 64LL),
            0,
            0) & 0x40) != 0 )
    {
      v5 = _InterlockedCompareExchange64(*(volatile signed __int64 **)(a1 + 1344), 0LL, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1344) + 8LL), 0LL, 0LL) <= v5 )
      {
        v6 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 1344) + 16LL), 0, 0);
        if ( a2 >= v6 )
        {
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 1344) + 20LL), v6);
          _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1368) + 1344LL) + 64LL), 0xFFFFFFBF);
          CSpatialCrossProcessEndpointTraceLogger::LogGrantCompleted(
            (CSpatialCrossProcessEndpointTraceLogger *)(a1 + 824),
            v6);
          v7 = *(_QWORD *)(a1 + 816);
          if ( v7 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
          }
        }
      }
    }
    LeaveCriticalSection(v4);
  }
}
