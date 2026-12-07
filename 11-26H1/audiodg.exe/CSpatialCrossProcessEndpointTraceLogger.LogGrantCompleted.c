/*
 * XREFs of ?LogGrantCompleted@CSpatialCrossProcessEndpointTraceLogger@@QEAAXI@Z
 * Callers:
 *     ?CheckResourceLimits@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAXI@Z
 *     ?CheckResourceLimits@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@IEAAXI@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CSpatialCrossProcessEndpointTraceLogger::LogGrantCompleted(
        CSpatialCrossProcessEndpointTraceLogger *this,
        int a2)
{
  int v2; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+40h] [rbp-58h] BYREF
  char *v4; // [rsp+60h] [rbp-38h]
  __int64 v5; // [rsp+68h] [rbp-30h]
  int *v6; // [rsp+70h] [rbp-28h]
  __int64 v7; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_1400E5418 > 5 )
  {
    v2 = a2;
    v6 = &v2;
    v7 = 4LL;
    v4 = (char *)this + 8;
    v5 = 16LL;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1400E5418, byte_1400D1D4D, 0LL, 0LL, 4u, &v3);
  }
}
