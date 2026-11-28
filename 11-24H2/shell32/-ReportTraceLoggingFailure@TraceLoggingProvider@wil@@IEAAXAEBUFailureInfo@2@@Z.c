/*
 * XREFs of ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800B7728
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x1801A5150 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x1800B7BAC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_1800B7BAC.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  _DWORD *v2; // rcx
  int v3; // [rsp+B0h] [rbp-80h] BYREF
  int v4; // [rsp+B4h] [rbp-7Ch] BYREF
  int v5; // [rsp+B8h] [rbp-78h] BYREF
  int v6; // [rsp+BCh] [rbp-74h] BYREF
  int v7; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v8; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v9; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v10; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v11; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v12; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v13; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v14; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v15; // [rsp+100h] [rbp-30h] BYREF
  __int64 v16; // [rsp+108h] [rbp-28h] BYREF
  __int64 v17; // [rsp+110h] [rbp-20h] BYREF
  __int64 v18; // [rsp+130h] [rbp+0h] BYREF
  __int64 v19; // [rsp+140h] [rbp+10h] BYREF
  __int64 v20; // [rsp+148h] [rbp+18h] BYREF

  v2 = (_DWORD *)*((_QWORD *)this + 1);
  if ( *v2 > 2u )
  {
    v8 = *((_QWORD *)a2 + 6);
    LODWORD(v18) = *((_DWORD *)a2 + 17);
    LODWORD(v19) = *((_DWORD *)a2 + 4);
    v9 = *((_QWORD *)a2 + 15);
    v10 = *((_QWORD *)a2 + 14);
    LODWORD(v20) = *((_DWORD *)a2 + 26);
    v11 = *((_QWORD *)a2 + 12);
    v12 = *((_QWORD *)a2 + 11);
    v3 = *((_DWORD *)a2 + 20);
    v13 = *((_QWORD *)a2 + 9);
    v4 = *((_DWORD *)a2 + 8);
    v14 = *((_QWORD *)a2 + 3);
    v5 = *(_DWORD *)a2;
    v15 = *((_QWORD *)a2 + 16);
    v6 = *((_DWORD *)a2 + 16);
    v16 = *((_QWORD *)a2 + 7);
    v7 = *((_DWORD *)a2 + 2);
    v17 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (int)v2,
      (int)&dword_1806B8679,
      0,
      (__int64)&v17,
      (__int64)&v7,
      (__int64)&v16,
      (__int64)&v6,
      (__int64)&v15,
      (__int64)&v5,
      (__int64)&v14,
      (__int64)&v4,
      (__int64)&v13,
      (__int64)&v3,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v20,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v8);
  }
}
