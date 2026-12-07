/*
 * XREFs of ?MouseOutput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@_KPEBUPTPEngineOutput@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@44@Z
 *     ?PTPMouseActionToString@InputTraceLogging@@CAPEBDW4Action@Mouse@Payload@PTPEngineOutput@@@Z
 */

void __fastcall InputTraceLogging::PTP::MouseOutput(
        const struct CPointerInputFrame *a1,
        __int64 a2,
        const struct PTPEngineOutput *a3)
{
  int v3; // ecx
  int v4; // edx
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // r8
  const char *v8; // [rsp+60h] [rbp-20h] BYREF
  __int64 v9; // [rsp+68h] [rbp-18h] BYREF
  __int64 v10; // [rsp+70h] [rbp-10h] BYREF
  __int64 v11; // [rsp+78h] [rbp-8h] BYREF
  int v12; // [rsp+90h] [rbp+10h] BYREF
  __int64 v13; // [rsp+98h] [rbp+18h] BYREF
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v13 = a2;
  if ( (unsigned int)dword_1402ACF00 > 4
    && (qword_1402ACF10 & 0x80u) != 0LL
    && (qword_1402ACF18 & 0x80) == qword_1402ACF18 )
  {
    v3 = *((_DWORD *)a3 + 1);
    LODWORD(v13) = *((_DWORD *)a3 + 3);
    v12 = *((_DWORD *)a3 + 2);
    v9 = 0LL;
    v8 = InputTraceLogging::PTPMouseActionToString(v3);
    v14 = v4;
    v10 = v5;
    v11 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1402ACF00,
      byte_14028D5EE,
      v7,
      v5,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v14,
      (__int64)&v9,
      (void **)&v8,
      (__int64)&v12,
      (__int64)&v13);
  }
}
