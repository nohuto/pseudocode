/*
 * XREFs of ?OnUpdateTraceState@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800CA100
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800CA1A8 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::OnUpdateTraceState(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  wchar_t *v7; // [rsp+30h] [rbp-18h] BYREF
  __int16 v8; // [rsp+38h] [rbp-10h]

  if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 0x48) != 0 && (qword_180466360 & 0x48) == qword_180466360 )
  {
    v5 = 2LL * *((unsigned __int8 *)this + 360);
    v7 = (&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[v5];
    v8 = 2 * *((_WORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 4 * v5 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v5,
      (__int64)&unk_180408CCA,
      a3,
      a4,
      (__int64 *)&v7);
  }
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v6 )
    v6 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    if ( !*((_BYTE *)this + 61) )
      Microsoft::Diagnostics::Tracer::UpdateTraceState((Microsoft::Diagnostics::TraceSlot *)((char *)this + 368));
  }
}
