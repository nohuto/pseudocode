/*
 * XREFs of ?CallDefaultInputHandler@Delivery@InputTraceLogging@@SAXPEBUtagMSG@@@Z
 * Callers:
 *     xxxClientCallDefaultInputHandler
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U3@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@5544@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@443@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U2@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4433@Z
 *     ?IsMouseInputMessage@InputTraceLogging@@CA_NI@Z
 *     _tlgKeywordOn
 *     IsPointerInputMessage
 */

void __fastcall InputTraceLogging::Delivery::CallDefaultInputHandler(const struct tagMSG *a1, __int64 a2, __int64 a3)
{
  int v3; // ecx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // r10d
  __int16 v7; // dx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r10d
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // r10d
  __int64 v14; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h] BYREF
  __int64 v16; // [rsp+70h] [rbp-10h] BYREF
  __int64 v17; // [rsp+78h] [rbp-8h] BYREF
  int v18; // [rsp+90h] [rbp+10h] BYREF
  int v19; // [rsp+98h] [rbp+18h] BYREF
  int v20; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+28h] BYREF

  if ( IsPointerInputMessage(a1->message, a2, a3, a1) )
  {
    v7 = *(_WORD *)(v5 + 16);
    if ( v7 == 1 )
    {
      if ( (unsigned int)dword_1403BEC60 > 4 && tlgKeywordOn((__int64)&dword_1403BEC60, 16LL) )
      {
        v18 = *(unsigned __int16 *)(v12 + 18);
        v19 = *(_DWORD *)(v12 + 32);
        v14 = *(_QWORD *)(v12 + 24);
        v15 = *(_QWORD *)(v12 + 16);
        v16 = *(_QWORD *)v12;
        v20 = v13;
        LODWORD(v21) = v13;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1403BEC60,
          byte_14038BBA1,
          v11,
          v12,
          (__int64)&v21,
          (__int64)&v20,
          (__int64)&v16,
          (__int64)&v15,
          (__int64)&v14,
          (__int64)&v19,
          (__int64)&v18);
      }
    }
    else if ( (unsigned int)dword_1403BEC60 > 4
           && (qword_1403BEC70 & 0x10) != 0
           && (qword_1403BEC78 & 0x10) == qword_1403BEC78 )
    {
      v19 = *(unsigned __int16 *)(v5 + 18);
      v20 = *(_DWORD *)(v5 + 32);
      v16 = *(_QWORD *)(v5 + 24);
      v15 = *(_QWORD *)(v5 + 16);
      v17 = *(_QWORD *)v5;
      LOWORD(v18) = v7;
      LODWORD(v21) = v6;
      LODWORD(v14) = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BEC60,
        byte_14038BC35,
        v4,
        v5,
        (__int64)&v18,
        (__int64)&v14,
        (__int64)&v21,
        (__int64)&v17,
        (__int64)&v15,
        (__int64)&v16,
        (__int64)&v20,
        (__int64)&v19);
    }
  }
  else if ( InputTraceLogging::IsMouseInputMessage(v3)
         && (unsigned int)dword_1403BEC60 > 4
         && tlgKeywordOn((__int64)&dword_1403BEC60, 16LL) )
  {
    v18 = *(_DWORD *)(v9 + 32);
    v21 = *(_QWORD *)(v9 + 24);
    v17 = *(_QWORD *)(v9 + 16);
    v16 = *(_QWORD *)v9;
    v19 = v10;
    v20 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BEC60,
      byte_14038BCD8,
      v8,
      v9,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v16,
      (__int64)&v17,
      (__int64)&v21,
      (__int64)&v18);
  }
}
