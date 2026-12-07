/*
 * XREFs of ?ValidateControlData@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@AEAAJPEBUSpatialControlData_V0@@@Z
 * Callers:
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ?RegisterErrorEvent@CSpatialCrossProcessEndpointTraceLogger@@QEAAXW4SpatialCpErrorEvent@@I@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 */

__int64 __fastcall CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::ValidateControlData(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx

  if ( !a2 )
  {
    v5 = -2147467261;
LABEL_8:
    SpatialCPTraceLoggingErrorHelper(
      "CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_V0,struct SpatialVolatileControlData_V0,struct Sp"
      "atialControlData_V0>::ValidateControlData",
      473,
      v5,
      a4);
    CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent(a1 + 792, 2LL);
    return v5;
  }
  if ( *a2 != 806 || a2[1] != 1396785988 || !(a2[130] + a2[131]) || (v5 = 0, a2[132] < 0x340u) )
  {
    v5 = -2005139387;
    goto LABEL_8;
  }
  return v5;
}
