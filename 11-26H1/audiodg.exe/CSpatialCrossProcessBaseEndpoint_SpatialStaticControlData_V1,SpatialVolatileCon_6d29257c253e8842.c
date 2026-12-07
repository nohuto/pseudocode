/*
 * XREFs of ?GetFrameFormat@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::GetFrameFormat(
        __int64 a1,
        struct tWAVEFORMATEX **a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx

  if ( !*(_BYTE *)(a1 + 96) )
  {
    v4 = -2005139437;
LABEL_6:
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_V1,struct SpatialVolatileControlData_V0,struct Sp"
      "atialControlData_V1>::GetFrameFormat",
      359,
      v4,
      a4);
    return v4;
  }
  if ( !a2 )
  {
    v4 = -2147467261;
    goto LABEL_6;
  }
  v4 = CloneWaveFormat((const struct tWAVEFORMATEX *)(a1 + 308), a2);
  if ( (v4 & 0x80000000) != 0 )
  {
    goto LABEL_6;
  }
  return v4;
}
