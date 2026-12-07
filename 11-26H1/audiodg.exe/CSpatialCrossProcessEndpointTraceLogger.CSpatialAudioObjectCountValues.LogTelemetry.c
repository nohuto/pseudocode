/*
 * XREFs of ?LogTelemetry@CSpatialAudioObjectCountValues@CSpatialCrossProcessEndpointTraceLogger@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U2@U3@U2@U3@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@44545445@Z
 *     ?StdDev@?$CSimplePerfCounterAggregateValues@W4SpatialObjectCountTypes@@I$01@@QEAANW4SpatialObjectCountTypes@@@Z
 *     _tlgKeywordOn
 */

void __fastcall CSpatialCrossProcessEndpointTraceLogger::CSpatialAudioObjectCountValues::LogTelemetry(
        CSpatialCrossProcessEndpointTraceLogger::CSpatialAudioObjectCountValues *this)
{
  __int64 *v1; // rax
  _DWORD *v3; // rdi
  double v4; // xmm0_8
  int v5; // ecx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  double v11; // xmm0_8
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // [rsp+80h] [rbp+17h] BYREF
  int v16; // [rsp+84h] [rbp+1Bh] BYREF
  double v17; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+90h] [rbp+27h] BYREF
  double v19; // [rsp+98h] [rbp+2Fh] BYREF
  __int64 v20; // [rsp+A0h] [rbp+37h] BYREF
  __int64 v21[3]; // [rsp+A8h] [rbp+3Fh] BYREF
  int v22; // [rsp+D0h] [rbp+67h] BYREF
  int v23; // [rsp+D8h] [rbp+6Fh] BYREF
  int v24; // [rsp+E0h] [rbp+77h] BYREF
  int v25; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = (__int64 *)*((_QWORD *)this + 10);
  v3 = (_DWORD *)*v1;
  if ( *(_DWORD *)*v1 > 4u && tlgKeywordOn(*v1, 0x400000000000LL) )
  {
    v4 = CSimplePerfCounterAggregateValues<enum SpatialObjectCountTypes,unsigned int,2>::StdDev((__int64)this, 1);
    v5 = *((_DWORD *)this + 12);
    v6 = *((_DWORD *)this + 17);
    v17 = v4;
    v22 = v6;
    if ( v5 )
    {
      v7 = *((_DWORD *)this + 16);
    }
    else
    {
      v7 = 0;
    }
    v23 = v7;
    v8 = *((_QWORD *)this + 7);
    v24 = v5;
    v18 = v8;
    v11 = CSimplePerfCounterAggregateValues<enum SpatialObjectCountTypes,unsigned int,2>::StdDev((__int64)this, 0);
    v12 = *((_DWORD *)this + 4);
    v13 = *((_DWORD *)this + 9);
    v19 = v11;
    v25 = v13;
    if ( v12 )
    {
      v14 = *((_DWORD *)this + 8);
    }
    else
    {
      v14 = 0;
    }
    v15 = v14;
    v20 = *((_QWORD *)this + 3);
    v21[0] = *((_QWORD *)this + 11);
    v16 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)v3,
      byte_1400D1E82,
      v9,
      v10,
      v21,
      (__int64)&v16,
      (__int64)&v20,
      (__int64)&v15,
      (__int64)&v25,
      (__int64)&v19,
      (__int64)&v24,
      (__int64)&v18,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v17);
  }
}
