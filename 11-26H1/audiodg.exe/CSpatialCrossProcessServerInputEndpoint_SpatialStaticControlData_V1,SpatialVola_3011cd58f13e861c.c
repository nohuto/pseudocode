/*
 * XREFs of ?GetStreamStatus@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEAW4SpatialStreamStatus@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::GetStreamStatus(
        __int64 a1,
        int *a2)
{
  __int64 v2; // rax
  unsigned int v4; // ebx
  signed __int32 v5; // eax
  int v6; // r10d
  int v7; // edx

  v2 = *(_QWORD *)(a1 + 1568);
  if ( !*(_BYTE *)(v2 + 96) )
  {
    v4 = -2005139437;
LABEL_5:
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessServerInputEndpointRT<class CSpatialCrossProcessServerInputEndpoint<struct SpatialStaticContro"
      "lData_V1,struct SpatialVolatileControlData_V0,struct SpatialControlData_V1>,struct CpuAudioEngine_typetraits>::GetStreamStatus",
      331,
      v4,
      a1);
    return v4;
  }
  if ( !a2 )
  {
    v4 = -2147467261;
    goto LABEL_5;
  }
  v4 = 0;
  v5 = _InterlockedCompareExchange(
         (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v2 + 1368) + 1344LL) + 64LL),
         0,
         0);
  v6 = 1;
  v7 = 2;
  if ( (v5 & 0xFFFFFF81) == 1 && (v5 & 2) != 0 )
  {
    v7 = 3;
  }
  else
  {
    v6 = 0;
  }
  *a2 = v6;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 1568) + 1569LL) )
  {
    *a2 = v7;
  }
  return v4;
}
