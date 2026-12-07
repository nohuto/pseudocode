/*
 * XREFs of ?ShellHandwritingDelegationHandleDelegatedInput@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@K@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapSz@D@@@Z
 *     ?DelegationResponseToString@InputTraceLogging@@CAPEBDK@Z
 */

void __fastcall InputTraceLogging::DManip::ShellHandwritingDelegationHandleDelegatedInput(
        const struct tagQMSG *a1,
        int a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  int v4; // [rsp+50h] [rbp-20h] BYREF
  const size_t *v5; // [rsp+58h] [rbp-18h] BYREF
  __int64 v6; // [rsp+60h] [rbp-10h] BYREF
  __int64 v7; // [rsp+68h] [rbp-8h] BYREF
  __int16 v8; // [rsp+90h] [rbp+20h] BYREF
  int v9; // [rsp+98h] [rbp+28h] BYREF

  if ( (unsigned int)dword_1403BFC60 > 4
    && (qword_1403BFC70 & 0x1000) != 0
    && (qword_1403BFC78 & 0x1000) == qword_1403BFC78 )
  {
    v5 = (const size_t *)InputTraceLogging::DelegationResponseToString(a2);
    v9 = *(_DWORD *)(v2 + 24);
    v4 = *(unsigned __int16 *)(v2 + 34);
    v6 = *(_QWORD *)(v2 + 40);
    v8 = *(_WORD *)(v2 + 32);
    v7 = *(_QWORD *)(v2 + 160);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)&dword_1403BFC60,
      byte_14038A47A,
      v3,
      v2,
      (__int64)&v7,
      (__int64)&v8,
      (__int64)&v6,
      (__int64)&v4,
      (__int64)&v9,
      &v5);
  }
}
