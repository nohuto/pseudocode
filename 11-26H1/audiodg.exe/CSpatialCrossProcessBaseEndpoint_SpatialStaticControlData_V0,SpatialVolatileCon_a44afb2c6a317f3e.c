/*
 * XREFs of ?SetGrantedObjectCount@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJI_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LogSetGrantedCount@CSpatialCrossProcessEndpointTraceLogger@@QEAAXI_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::SetGrantedObjectCount(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  unsigned int v6; // ebx
  _RTL_CRITICAL_SECTION *v7; // rbp
  __int64 v8; // rcx

  CSpatialCrossProcessEndpointTraceLogger::LogSetGrantedCount(
    (CSpatialCrossProcessEndpointTraceLogger *)(a1 + 768),
    a2,
    a3);
  if ( a2 <= *(_DWORD *)(a1 + 268) )
  {
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 720);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 720));
    if ( _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 1288) + 8LL), a3) && a3 )
    {
      v6 = -2005139348;
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 1288) + 16LL), a2);
      _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 1288) + 8LL), a3);
      if ( a3
        || (_InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 1288) + 20LL), a2),
            (unsigned __int64)_InterlockedCompareExchange64(
                                (volatile signed __int64 *)(*(_QWORD *)(a1 + 1288) + 56LL),
                                0LL,
                                0LL) >> 32 < a2) )
      {
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1312) + 1312LL) + 64LL), 0x40u);
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 760);
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
        }
      }
      v6 = 0;
    }
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
  }
  else
  {
    return (unsigned int)-2005139347;
  }
  return v6;
}
