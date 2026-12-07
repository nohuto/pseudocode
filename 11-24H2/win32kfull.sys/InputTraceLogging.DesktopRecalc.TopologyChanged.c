/*
 * XREFs of ?TopologyChanged@DesktopRecalc@InputTraceLogging@@SAXIIIIIIIPEBD0@Z
 * Callers:
 *     ?OnMonitorTopologyChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@D@@333344@Z
 *     ?CompareResultToString@InputTraceLogging@@CAPEBDW4InputTracing_MonitorTopologyCompareResult@@PEAD_K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::DesktopRecalc::TopologyChanged(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        const char *a8,
        const char *a9)
{
  __int64 v12; // r8
  int v13; // r9d
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // [rsp+78h] [rbp-61h] BYREF
  unsigned int v17; // [rsp+7Ch] [rbp-5Dh] BYREF
  unsigned int v18; // [rsp+80h] [rbp-59h] BYREF
  int v19; // [rsp+84h] [rbp-55h] BYREF
  int v20; // [rsp+88h] [rbp-51h] BYREF
  int v21; // [rsp+8Ch] [rbp-4Dh] BYREF
  int v22; // [rsp+90h] [rbp-49h] BYREF
  const size_t *v23; // [rsp+98h] [rbp-41h] BYREF
  const size_t *v24; // [rsp+A0h] [rbp-39h] BYREF
  const size_t *v25; // [rsp+A8h] [rbp-31h] BYREF
  _BYTE v26[64]; // [rsp+B8h] [rbp-21h] BYREF

  if ( (unsigned int)dword_1403BEC60 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403BEC60, 0x80000LL) )
    {
      v23 = (const size_t *)a9;
      v24 = (const size_t *)a8;
      v16 = a7;
      v17 = a6;
      v18 = a5;
      v19 = v13;
      v25 = (const size_t *)InputTraceLogging::CompareResultToString(a3, v26, v12);
      v20 = a3;
      v21 = a2;
      v22 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)&dword_1403BEC60,
        byte_14038A6D9,
        v14,
        v15,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&v20,
        &v25,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17,
        (__int64)&v16,
        &v24,
        &v23);
    }
  }
}
