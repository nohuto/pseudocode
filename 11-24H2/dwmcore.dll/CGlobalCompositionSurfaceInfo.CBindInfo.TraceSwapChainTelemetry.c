/*
 * XREFs of ?TraceSwapChainTelemetry@CBindInfo@CGlobalCompositionSurfaceInfo@@IEAAXXZ
 * Callers:
 *     ??1CBindInfo@CGlobalCompositionSurfaceInfo@@QEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByVal@$00@@33335@Z
 *     ?UpdateSwapChainTelemetry@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXW4SwapChainStat@CCompositionSurfaceInfo@@_N@Z
 */

void __fastcall CGlobalCompositionSurfaceInfo::CBindInfo::TraceSwapChainTelemetry(
        CGlobalCompositionSurfaceInfo::CBindInfo *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // [rsp+70h] [rbp+17h] BYREF
  __int64 v6; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v7; // [rsp+80h] [rbp+27h] BYREF
  __int64 v8; // [rsp+88h] [rbp+2Fh] BYREF
  void *v9; // [rsp+90h] [rbp+37h] BYREF
  __int64 v10[3]; // [rsp+98h] [rbp+3Fh] BYREF
  char v11; // [rsp+C0h] [rbp+67h] BYREF
  int v12; // [rsp+C8h] [rbp+6Fh] BYREF
  int v13; // [rsp+D0h] [rbp+77h] BYREF
  int v14; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( *((_QWORD *)this + 40) )
  {
    CGlobalCompositionSurfaceInfo::CBindInfo::UpdateSwapChainTelemetry((__int64)this, 0, 0);
    if ( (unsigned int)dword_18044BD48 > 5
      && (qword_18044BD58 & 0x400000000000LL) != 0
      && (qword_18044BD60 & 0x400000000000LL) == qword_18044BD60 )
    {
      v12 = *((_DWORD *)this + 61);
      v5 = *((_QWORD *)this + 39);
      v6 = *((_QWORD *)this + 37);
      v7 = *((_QWORD *)this + 35);
      v8 = *((_QWORD *)this + 33);
      v13 = *((_DWORD *)this + 82);
      v14 = v13;
      v9 = (void *)*((_QWORD *)this + 40);
      v11 = 1;
      v10[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v2,
        byte_18041A710,
        v3,
        v4,
        (__int64)v10,
        &v9,
        (__int64)&v14,
        (__int64)&v13,
        (__int64)&v11,
        (__int64)&v8,
        (__int64)&v7,
        (__int64)&v6,
        (__int64)&v5,
        (__int64)&v12);
    }
  }
}
