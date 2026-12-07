/*
 * XREFs of ?OnEngineOutput@PTPEngineTraceProducer@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callers:
 *     ?SendGestureOutput@CBasePTPEngine@@IEAAXW4Action@Gesture@Payload@PTPEngineOutput@@HIPEAUPTPEnginePointerNode@@@Z
 *     ?SendMouseOutput@CBasePTPEngine@@IEAAXW4Action@Mouse@Payload@PTPEngineOutput@@UtagPOINT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall PTPEngineTraceProducer::OnEngineOutput(
        PTPEngineTraceProducer *this,
        const struct PTPEngineOutput *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r8
  unsigned int v6; // edx
  CPTPProcessor *v8; // rcx
  void (__fastcall *v9)(CPTPProcessor *, const struct PTPEngineOutput *); // rax
  int v10; // ecx
  __int64 v11; // rcx
  const struct PTPEngineOutput *v12; // [rsp+40h] [rbp-10h] BYREF
  __int16 v13; // [rsp+48h] [rbp-8h]
  int v14; // [rsp+60h] [rbp+10h] BYREF
  __int64 v15; // [rsp+68h] [rbp+18h] BYREF

  v4 = qword_1402ACF88;
  v6 = dword_1402ACF70;
  if ( (unsigned int)dword_1402ACF70 > 5 && (qword_1402ACF80 & 5) != 0 && (qword_1402ACF88 & 5) == qword_1402ACF88 )
  {
    v12 = a2;
    v13 = 20;
    v15 = *((_QWORD *)this + 24);
    v14 = 2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      (__int64)this,
      byte_14028F930,
      qword_1402ACF88,
      a4,
      (__int64)&v15,
      (__int64)&v14,
      (__int64 *)&v12);
    v4 = qword_1402ACF88;
    v6 = dword_1402ACF70;
  }
  if ( *((_DWORD *)a2 + 4) && v6 > 5 && (qword_1402ACF80 & 5) != 0 && (v4 & 5) == v4 )
  {
    v10 = *((unsigned __int16 *)a2 + 8);
    v12 = (const struct PTPEngineOutput *)((char *)a2 + 20);
    v14 = 1;
    v11 = (unsigned int)(144 * v10);
    v15 = *((_QWORD *)this + 24);
    v13 = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v11,
      byte_14028F8EE,
      v4,
      a4,
      (__int64)&v15,
      (__int64)&v14,
      (__int64 *)&v12);
  }
  v8 = (CPTPProcessor *)*((_QWORD *)this + 2);
  v9 = **(void (__fastcall ***)(CPTPProcessor *, const struct PTPEngineOutput *))v8;
  if ( v9 == CPTPProcessor::OnEngineOutput )
  {
    CPTPProcessor::OnEngineOutput(v8, a2);
  }
  else
  {
    ((void (__fastcall *)(CPTPProcessor *, const struct PTPEngineOutput *, __int64))v9)(v8, a2, v4);
  }
}
