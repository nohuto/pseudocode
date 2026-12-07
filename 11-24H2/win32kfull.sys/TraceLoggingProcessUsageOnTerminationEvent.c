/*
 * XREFs of ?TraceLoggingProcessUsageOnTerminationEvent@@YAXQEAUtagPROCESSINFO@@@Z
 * Callers:
 *     DestroyProcessInfoEditionRundown
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@444444444444@Z
 *     ProcessDpiAwarenessFromKernelDpiAwarenessContext
 */

void __fastcall TraceLoggingProcessUsageOnTerminationEvent(
        struct tagPROCESSINFO *const a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ecx
  __int64 v8; // rcx
  int v9; // [rsp+A0h] [rbp+7h] BYREF
  int v10; // [rsp+A4h] [rbp+Bh] BYREF
  int v11; // [rsp+A8h] [rbp+Fh] BYREF
  int v12; // [rsp+ACh] [rbp+13h] BYREF
  int v13; // [rsp+B0h] [rbp+17h] BYREF
  int v14; // [rsp+B4h] [rbp+1Bh] BYREF
  int v15; // [rsp+B8h] [rbp+1Fh] BYREF
  int v16; // [rsp+BCh] [rbp+23h] BYREF
  int v17; // [rsp+C0h] [rbp+27h] BYREF
  const size_t *v18; // [rsp+C8h] [rbp+2Fh] BYREF
  __int64 v19[4]; // [rsp+D0h] [rbp+37h] BYREF
  int v20; // [rsp+100h] [rbp+67h] BYREF
  int v21; // [rsp+108h] [rbp+6Fh] BYREF
  int v22; // [rsp+110h] [rbp+77h] BYREF
  int v23; // [rsp+118h] [rbp+7Fh] BYREF

  v5 = *((_DWORD *)a1 + 67);
  if ( (v5 & 0xF) == 2 && (v5 & 0xF0) == 0x20 )
  {
    v6 = 3LL;
  }
  else
  {
    v6 = (unsigned int)ProcessDpiAwarenessFromKernelDpiAwarenessContext(v5);
  }
  if ( (unsigned int)dword_1403BEC98 > 5
    && (qword_1403BECA8 & 0x400000000000LL) != 0
    && (qword_1403BECB0 & 0x400000000000LL) == qword_1403BECB0 )
  {
    v7 = *((_DWORD *)a1 + 245);
    v10 = v6;
    v19[0] = 0x1000000LL;
    v20 = -__CFSHR__(v7, 3);
    v21 = -__CFSHR__(v7, 2);
    v23 = *((_DWORD *)a1 + 243);
    v9 = *((_DWORD *)a1 + 244);
    v11 = *((_DWORD *)a1 + 241);
    v12 = *((_DWORD *)a1 + 240);
    v13 = *((_DWORD *)a1 + 239);
    v14 = *((_DWORD *)a1 + 238);
    v15 = *((_DWORD *)a1 + 242);
    v16 = *((_DWORD *)a1 + 237);
    v18 = (const size_t *)"ATTRI_DEPRECATED";
    v17 = *((_DWORD *)a1 + 232);
    v8 = -(v7 & 1);
    v22 = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      byte_14038B88E,
      v6,
      a4,
      (__int64)v19,
      (__int64)&v17,
      &v18,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20);
  }
}
