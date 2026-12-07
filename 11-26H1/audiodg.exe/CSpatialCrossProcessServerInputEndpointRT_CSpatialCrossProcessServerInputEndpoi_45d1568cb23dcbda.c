/*
 * XREFs of ?GetFrameCount@?$CSpatialCrossProcessServerInputEndpointRT@V?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UCpuAudioEngine_typetraits@@@@QEAAJPEAI@Z
 * Callers:
 *     ?GetFrameCount@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJPEAI@Z
 * Callees:
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpointRT<CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>,CpuAudioEngine_typetraits>::GetFrameCount(
        __int64 *a1,
        unsigned __int32 *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  signed __int32 v6; // eax
  __int64 v7; // r9
  unsigned int v8; // eax
  unsigned __int32 v9; // r8d
  unsigned __int32 v10; // edx
  __int64 v11; // r8

  if ( !*(_BYTE *)(*a1 + 96) )
  {
    v5 = -2005139437;
LABEL_5:
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessServerInputEndpointRT<class CSpatialCrossProcessServerInputEndpoint<struct SpatialStaticContro"
      "lData_V0,struct SpatialVolatileControlData_V0,struct SpatialControlData_V0>,struct CpuAudioEngine_typetraits>::GetFrameCount",
      361,
      v5,
      a4);
    return v5;
  }
  if ( !a2 )
  {
    v5 = -2147467261;
    goto LABEL_5;
  }
  v5 = 0;
  v6 = _InterlockedCompareExchange(
         (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 1336) + 1312LL) + 64LL),
         0,
         0);
  if ( (v6 & 0xFFFFFF81) == 1 && (v6 & 2) != 0 && (v7 = *a1, *(_BYTE *)(*a1 + 1536)) )
  {
    v8 = *(_DWORD *)(v7 + 1528);
    if ( v8 >= 2 )
    {
      v9 = 0;
    }
    else
    {
      v9 = _InterlockedCompareExchange(
             (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v7 + 1336) + 1312LL) + 4LL * v8 + 48),
             0,
             0);
    }
    v10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 1336) + 576LL) + 128LL);
    if ( v10 >= v9 )
    {
      v10 = v9;
    }
  }
  else
  {
    v11 = *a1;
    v10 = _InterlockedCompareExchange(
            (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 1336) + 1312LL) + 44LL),
            0,
            0);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 1336) + 576LL) + 128LL) < v10 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 1336) + 576LL) + 128LL);
    }
  }
  *a2 = v10;
  if ( !v10 )
  {
    *a2 = *(_DWORD *)(*(_QWORD *)(*a1 + 576) + 128LL);
  }
  return v5;
}
