/*
 * XREFs of ?HandleDelegatedInput@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@K@Z
 * Callers:
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?DelegationResponseToString@InputTraceLogging@@CAPEBDK@Z
 *     ?IsMouseInputMessage@InputTraceLogging@@CA_NI@Z
 *     IsPointerInputMessage
 */

void __fastcall InputTraceLogging::DManip::HandleDelegatedInput(const struct tagQMSG *a1, __int64 a2)
{
  int v2; // ecx
  int v3; // r10d
  int v4; // r10d
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  const size_t *v9; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h] BYREF
  int v12; // [rsp+80h] [rbp+10h] BYREF
  const size_t *v13; // [rsp+90h] [rbp+20h] BYREF
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF

  if ( IsPointerInputMessage(*((_DWORD *)a1 + 6), a2, *((unsigned int *)a1 + 6), a1) )
  {
    if ( (unsigned int)dword_1403BFC60 > 4
      && (qword_1403BFC70 & 0x1000) != 0
      && (qword_1403BFC78 & 0x1000) == qword_1403BFC78 )
    {
      v9 = (const size_t *)InputTraceLogging::DelegationResponseToString(v3);
      LODWORD(v14) = *(unsigned __int16 *)(v7 + 34);
      v10 = *(_QWORD *)(v7 + 40);
      LOWORD(v12) = *(_WORD *)(v7 + 32);
      v11 = *(_QWORD *)(v7 + 160);
      LODWORD(v13) = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)&dword_1403BFC60,
        byte_14038A555,
        v8,
        v7,
        (__int64)&v11,
        (__int64)&v12,
        (__int64)&v10,
        (__int64)&v14,
        (__int64)&v13,
        &v9);
    }
  }
  else if ( InputTraceLogging::IsMouseInputMessage(v2)
         && (unsigned int)dword_1403BFC60 > 4
         && (qword_1403BFC70 & 0x1000) != 0
         && (qword_1403BFC78 & 0x1000) == qword_1403BFC78 )
  {
    v13 = (const size_t *)InputTraceLogging::DelegationResponseToString(v4);
    v14 = *(_QWORD *)(v5 + 160);
    v12 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)&dword_1403BFC60,
      byte_14038A506,
      v6,
      v5,
      (__int64)&v14,
      (__int64)&v12,
      &v13);
  }
}
