/*
 * XREFs of ?OnInput@PTPEngineTraceProducer@@QEAAJPEAUPTPInput@@PEAUtagTPAAPSTATE@@@Z
 * Callers:
 *     ?OnInput@PTPEngineTraceProducer@@UEAAJPEAUPTPInput@@@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@5@Z
 *     ?OnInput@CBasePTPEngine@@UEAAJPEAUPTPInput@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall PTPEngineTraceProducer::OnInput(
        PTPEngineTraceProducer *this,
        struct PTPInput *a2,
        struct tagTPAAPSTATE *a3)
{
  __int64 v4; // r9
  unsigned int v5; // edx
  __int64 v7; // r8
  struct tagPOINT *v8; // rcx
  __int64 (__fastcall *v9)(struct tagPOINT *, struct PTPInput *, __int64, __int64); // rax
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int16 v15; // [rsp+48h] [rbp-18h]
  struct PTPInput *v16; // [rsp+50h] [rbp-10h] BYREF
  __int16 v17; // [rsp+58h] [rbp-8h]
  int v18; // [rsp+70h] [rbp+10h] BYREF
  __int64 v19; // [rsp+78h] [rbp+18h] BYREF

  v4 = (__int64)a3;
  v5 = dword_1402ADEC8;
  v7 = qword_1402ADEE0;
  if ( (unsigned int)dword_1402ADEC8 > 5 && (qword_1402ADED8 & 3) != 0 && (qword_1402ADEE0 & 3) == qword_1402ADEE0 )
  {
    v14 = v4;
    v13 = -v4;
    v16 = a2;
    v18 = 4;
    v15 = v13 != 0 ? 0x20 : 0;
    v17 = 56;
    v19 = *((_QWORD *)this + 26);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary>(
      (__int64)this,
      byte_140290864,
      qword_1402ADEE0,
      v13,
      (__int64)&v19,
      (__int64)&v18,
      (__int64 *)&v16,
      &v14);
    v7 = qword_1402ADEE0;
    v5 = dword_1402ADEC8;
  }
  if ( *((_DWORD *)a2 + 12) && v5 > 5 && (qword_1402ADED8 & 3) != 0 && (v7 & 3) == v7 )
  {
    v11 = *((unsigned __int16 *)a2 + 24);
    v16 = (struct PTPInput *)((char *)a2 + 56);
    v18 = 3;
    v12 = (unsigned int)(144 * v11);
    v19 = *((_QWORD *)this + 26);
    v17 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v12,
      byte_1402907A7,
      v7,
      v4,
      (__int64)&v19,
      (__int64)&v18,
      (__int64 *)&v16);
  }
  v8 = (struct tagPOINT *)*((_QWORD *)this + 3);
  v9 = *(__int64 (__fastcall **)(struct tagPOINT *, struct PTPInput *, __int64, __int64))(*(_QWORD *)v8 + 16LL);
  if ( v9 == CBasePTPEngine::OnInput )
  {
    return CBasePTPEngine::OnInput(v8, a2, v7, v4);
  }
  else
  {
    return v9(v8, a2, v7, v4);
  }
}
