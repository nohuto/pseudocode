/*
 * XREFs of ?Initialize@PingPongState@@QEAAJPECI@Z
 * Callers:
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PingPongState::Initialize(PingPongState *this, volatile unsigned int *a2)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( ((unsigned __int8)a2 & 3) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      135LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\PingPongState.h",
      (const char *)0x887C0045LL);
    return 2289827909LL;
  }
  else
  {
    *a2 = 6;
    result = 0LL;
    *((_QWORD *)this + 17) = a2;
  }
  return result;
}
