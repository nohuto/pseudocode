/*
 * XREFs of ?GetFramesPerPacket@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::GetFramesPerPacket(
        __int64 a1,
        unsigned __int32 *a2)
{
  unsigned int v2; // ebx
  unsigned __int32 v4; // edx

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 96) )
  {
    v2 = -2005139437;
LABEL_5:
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_V1,struct SpatialVolatileControlData_V0,struct Sp"
      "atialControlData_V1>::GetFramesPerPacket",
      405,
      v2,
      (__int64)a2);
    return v2;
  }
  if ( !a2 )
  {
    v2 = -2147467261;
    goto LABEL_5;
  }
  v4 = _InterlockedCompareExchange(
         (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 1368) + 1344LL) + 44LL),
         0,
         0);
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1368) + 608LL) + 132LL) < v4 )
  {
    v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1368) + 608LL) + 132LL);
  }
  if ( !v4 )
  {
    v4 = *(_DWORD *)(a1 + 288);
  }
  *a2 = v4;
  return v2;
}
