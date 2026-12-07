/*
 * XREFs of ?StartDesktopRecalc@DesktopRecalc@InputTraceLogging@@SAXIW4InputTracing_DesktopRecalcInitReason@@IIIII@Z
 * Callers:
 *     ?StartRecalc@DesktopRecalc@@YA_NPEAUtagWINDOWSTATION@@PEBU_GUID@@PEAURecalcSignalCounts@1@PEAW4InputTracing_MonitorTopologyCompareResult@@@Z
 *     ?StartRecalcOld@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@33333@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::DesktopRecalc::StartDesktopRecalc(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r10d
  int v11; // r11d
  const char *v12; // rax
  int v13; // [rsp+60h] [rbp-20h] BYREF
  int v14; // [rsp+64h] [rbp-1Ch] BYREF
  int v15; // [rsp+68h] [rbp-18h] BYREF
  int v16; // [rsp+6Ch] [rbp-14h] BYREF
  int v17; // [rsp+70h] [rbp-10h] BYREF
  int v18; // [rsp+74h] [rbp-Ch] BYREF
  const size_t *v19; // [rsp+78h] [rbp-8h] BYREF

  if ( (unsigned int)dword_1403BEC60 > 4 && tlgKeywordOn((__int64)&dword_1403BEC60, 0x80000LL) )
  {
    v13 = a7;
    v14 = a6;
    v15 = a5;
    v16 = v9;
    v17 = v11;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        v12 = "SPI_SETWORKAREA";
      }
      else
      {
        v12 = "UNKNOWN";
      }
    }
    else
    {
      v12 = "Mode Change";
    }
    v19 = (const size_t *)v12;
    v18 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BEC60,
      byte_14038A5C6,
      v8,
      v9,
      (__int64)&v18,
      &v19,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13);
  }
}
