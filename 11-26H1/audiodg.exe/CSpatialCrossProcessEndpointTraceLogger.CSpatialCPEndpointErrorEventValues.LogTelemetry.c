/*
 * XREFs of ?LogTelemetry@CSpatialCPEndpointErrorEventValues@CSpatialCrossProcessEndpointTraceLogger@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@554@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall CSpatialCrossProcessEndpointTraceLogger::CSpatialCPEndpointErrorEventValues::LogTelemetry(
        CSpatialCrossProcessEndpointTraceLogger::CSpatialCPEndpointErrorEventValues *this)
{
  ULONGLONG TickCount64; // rbx
  __int64 *v3; // rax
  __int64 v4; // rdx
  _DWORD **v5; // rax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _FILETIME v11; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME v12; // [rsp+68h] [rbp-98h] BYREF
  int v13; // [rsp+70h] [rbp-90h] BYREF
  _FILETIME v14; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME v15; // [rsp+80h] [rbp-80h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-78h] BYREF
  __int64 v17; // [rsp+90h] [rbp-70h] BYREF
  __int64 v18; // [rsp+98h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  _FILETIME *v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  _FILETIME *v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  _FILETIME *v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  _FILETIME *v28; // [rsp+100h] [rbp+0h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  int *v30; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h]

  if ( *((_QWORD *)this + 1) && *((_QWORD *)this + 2) && *((_QWORD *)this + 3) )
  {
    SystemTimeAsFileTime = 0LL;
    TickCount64 = GetTickCount64();
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v3 = (__int64 *)*((_QWORD *)this + 3);
    v11 = SystemTimeAsFileTime;
    v12 = SystemTimeAsFileTime;
    v4 = *v3;
    v12 = (_FILETIME)(10000 * (**((_QWORD **)this + 2) - TickCount64) + *(_QWORD *)&SystemTimeAsFileTime);
    v11 = (_FILETIME)(10000 * (v4 - TickCount64) + *(_QWORD *)&SystemTimeAsFileTime);
    v5 = (_DWORD **)*((_QWORD *)this + 4);
    v14 = v11;
    v15 = v12;
    v6 = *v5;
    if ( **((_BYTE **)this + 1) )
    {
      if ( *v6 > 3u && tlgKeywordOn((__int64)v6, 0x200000000000LL) )
      {
        v13 = *((_DWORD *)this + 14);
        v11.dwLowDateTime = *((_DWORD *)this + 13);
        v12.dwLowDateTime = *((_DWORD *)this + 12);
        v30 = &v13;
        v28 = &v11;
        v26 = &v12;
        v24 = &v14;
        v22 = &v15;
        v20 = *((_QWORD *)this + 5);
        v25 = 8LL;
        v23 = 8LL;
        v31 = 4LL;
        v29 = 4LL;
        v27 = 4LL;
        v21 = 16LL;
        tlgWriteTransfer_EventWriteTransfer(v7, byte_1400D1FCB, 0LL, 0LL, 8u, &v19);
      }
    }
    else if ( *v6 > 3u && tlgKeywordOn((__int64)v6, 0x400000000000LL) )
    {
      v12.dwLowDateTime = *((_DWORD *)this + 14);
      v11.dwLowDateTime = *((_DWORD *)this + 13);
      v13 = *((_DWORD *)this + 12);
      v18 = *((_QWORD *)this + 5);
      v17 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v8,
        byte_1400D1DD5,
        v9,
        v10,
        &v18,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v11,
        (__int64)&v12,
        (__int64)&v17);
    }
  }
}
