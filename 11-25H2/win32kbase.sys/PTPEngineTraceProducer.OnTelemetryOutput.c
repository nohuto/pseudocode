/*
 * XREFs of ?OnTelemetryOutput@PTPEngineTraceProducer@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callers:
 *     ?SendEtwOutput@CBasePTPEngine@@IEAAXW4Action@Etw@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     ?SendTelemetryOutput@CBasePTPEngine@@IEAAXW4Action@Telemetry@Payload@PTPTelemetryOutput@@TParameters@345@@Z
 *     ?TPAAPShouldAllowNow@CPTPEngine@@AEAAHPEAUPTPInput@@KH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall PTPEngineTraceProducer::OnTelemetryOutput(
        PTPEngineTraceProducer *this,
        const struct PTPTelemetryOutput *a2,
        __int64 a3,
        __int64 a4)
{
  CPTPProcessor *v6; // rcx
  void (__fastcall *v7)(CPTPProcessor *, const struct PTPTelemetryOutput *, __int64, __int64); // rax
  const struct PTPTelemetryOutput *v8; // [rsp+40h] [rbp-18h] BYREF
  __int16 v9; // [rsp+48h] [rbp-10h]
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1402ADEC8 > 5 && (qword_1402ADED8 & 9) != 0 && (qword_1402ADEE0 & 9) == qword_1402ADEE0 )
  {
    v8 = a2;
    v9 = 32;
    v11 = *((_QWORD *)this + 24);
    v10 = 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      (__int64)this,
      byte_140290769,
      a3,
      a4,
      (__int64)&v11,
      (__int64)&v10,
      (__int64 *)&v8);
  }
  v6 = (CPTPProcessor *)*((_QWORD *)this + 2);
  v7 = *(void (__fastcall **)(CPTPProcessor *, const struct PTPTelemetryOutput *, __int64, __int64))(*(_QWORD *)v6 + 8LL);
  if ( v7 == CPTPProcessor::OnTelemetryOutput )
  {
    CPTPProcessor::OnTelemetryOutput(v6, a2, a3, a4);
  }
  else
  {
    ((void (__fastcall *)(CPTPProcessor *, const struct PTPTelemetryOutput *))v7)(v6, a2);
  }
}
