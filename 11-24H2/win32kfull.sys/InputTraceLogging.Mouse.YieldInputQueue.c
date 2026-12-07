/*
 * XREFs of ?YieldInputQueue@Mouse@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 * Callers:
 *     ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@344@Z
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::Mouse::YieldInputQueue(const struct tagQMSG *a1, const struct tagQ *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r10
  int v5; // [rsp+50h] [rbp-28h] BYREF
  __int64 v6; // [rsp+58h] [rbp-20h] BYREF
  _QWORD v7[3]; // [rsp+60h] [rbp-18h] BYREF
  int v8; // [rsp+90h] [rbp+18h] BYREF
  int v9; // [rsp+98h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1403BEC60 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403BEC60, 64LL) )
    {
      v8 = *(_DWORD *)(v3 + 56);
      v9 = *(_DWORD *)(v3 + 584);
      v5 = *(_DWORD *)(v4 + 24);
      v7[0] = *(_QWORD *)(v4 + 160);
      v6 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BEC60,
        byte_1403885EF,
        v2,
        v3,
        (__int64)v7,
        (__int64)&v5,
        (__int64)&v6,
        (__int64)&v9,
        (__int64)&v8);
    }
  }
}
