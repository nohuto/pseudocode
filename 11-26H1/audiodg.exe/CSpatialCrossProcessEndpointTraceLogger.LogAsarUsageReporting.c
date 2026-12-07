/*
 * XREFs of ?LogAsarUsageReporting@CSpatialCrossProcessEndpointTraceLogger@@QEAAXII@Z
 * Callers:
 *     ?SetObjectUsageCounts@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJII@Z
 *     ?SetObjectUsageCounts@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAJII@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?RegisterObjectCount@CSpatialCrossProcessEndpointTraceLogger@@QEAAXII@Z
 */

void __fastcall CSpatialCrossProcessEndpointTraceLogger::LogAsarUsageReporting(
        CSpatialCrossProcessEndpointTraceLogger *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v7; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v4 = a3;
  if ( *((_DWORD *)this + 124) != a2 || *((_DWORD *)this + 125) != (_DWORD)a3 )
  {
    if ( (unsigned int)dword_1400E5418 > 5 )
    {
      v8 = a3;
      v9 = (__int64)this + 8;
      v7 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)this,
        byte_1400D1CE7,
        a3,
        a4,
        &v9,
        (__int64)&v7,
        (__int64)&v8);
    }
    *((_DWORD *)this + 124) = a2;
    *((_DWORD *)this + 125) = v4;
  }
  CSpatialCrossProcessEndpointTraceLogger::RegisterObjectCount(this, a2, v4, a4);
}
