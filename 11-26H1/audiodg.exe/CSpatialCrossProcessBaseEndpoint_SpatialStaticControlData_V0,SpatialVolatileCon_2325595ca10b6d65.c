/*
 * XREFs of ?CheckResourceLimits@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAXI@Z
 * Callers:
 *     ?SetObjectUsageCounts@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJII@Z
 * Callees:
 *     ?LogGrantCompleted@CSpatialCrossProcessEndpointTraceLogger@@QEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::CheckResourceLimits(
        __int64 a1,
        unsigned __int32 a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  signed __int64 v5; // r8
  unsigned __int32 v6; // eax
  __int64 v7; // rcx

  v4 = (_RTL_CRITICAL_SECTION *)((a1 + 744) & -(__int64)TryEnterCriticalSection((LPCRITICAL_SECTION)(a1 + 744)));
  if ( v4 )
  {
    if ( (_InterlockedCompareExchange(
            (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1336) + 1312LL) + 64LL),
            0,
            0) & 0x40) != 0 )
    {
      v5 = _InterlockedCompareExchange64(*(volatile signed __int64 **)(a1 + 1312), 0LL, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 1312) + 8LL), 0LL, 0LL) <= v5 )
      {
        v6 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 1312) + 16LL), 0, 0);
        if ( a2 >= v6 )
        {
          _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 1312) + 20LL), v6);
          _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1336) + 1312LL) + 64LL), 0xFFFFFFBF);
          CSpatialCrossProcessEndpointTraceLogger::LogGrantCompleted(
            (CSpatialCrossProcessEndpointTraceLogger *)(a1 + 792),
            v6);
          v7 = *(_QWORD *)(a1 + 784);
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
