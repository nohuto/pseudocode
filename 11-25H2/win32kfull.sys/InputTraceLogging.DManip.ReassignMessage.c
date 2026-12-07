/*
 * XREFs of ?ReassignMessage@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 * Callers:
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?IsMouseInputMessage@InputTraceLogging@@CA_NI@Z
 *     IsPointerInputMessage
 */

void __fastcall InputTraceLogging::DManip::ReassignMessage(const struct tagQMSG *a1, __int64 a2)
{
  int v2; // ecx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // [rsp+50h] [rbp-10h] BYREF
  int v8; // [rsp+70h] [rbp+10h] BYREF
  __int64 v9; // [rsp+78h] [rbp+18h] BYREF
  int v10; // [rsp+80h] [rbp+20h] BYREF
  __int64 v11; // [rsp+88h] [rbp+28h] BYREF

  if ( IsPointerInputMessage(*((_DWORD *)a1 + 6), a2, *((unsigned int *)a1 + 6), a1) )
  {
    if ( (unsigned int)dword_1403BFC60 > 4
      && (qword_1403BFC70 & 0x1000) != 0
      && (qword_1403BFC78 & 0x1000) == qword_1403BFC78 )
    {
      v10 = *(unsigned __int16 *)(v4 + 34);
      v11 = *(_QWORD *)(v4 + 40);
      LOWORD(v8) = *(_WORD *)(v4 + 32);
      v7 = *(_QWORD *)(v4 + 160);
      LODWORD(v9) = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403BFC60,
        byte_14038A64A,
        v3,
        v4,
        (__int64)&v7,
        (__int64)&v8,
        (__int64)&v11,
        (__int64)&v10,
        (__int64)&v9);
    }
  }
  else if ( InputTraceLogging::IsMouseInputMessage(v2)
         && (unsigned int)dword_1403BFC60 > 4
         && (qword_1403BFC70 & 0x1000) != 0
         && (qword_1403BFC78 & 0x1000) == qword_1403BFC78 )
  {
    v9 = *(_QWORD *)(v6 + 160);
    v8 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BFC60,
      byte_14038A6B3,
      v5,
      v6,
      (__int64)&v9,
      (__int64)&v8);
  }
}
