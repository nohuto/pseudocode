/*
 * XREFs of _lambda_6fd6f184957a643251d7d3699d74716f_::operator()
 * Callers:
 *     ?EnumerateChangedProcessAttributions@CProcessAttributionManager@@AEAAXAEAVCProcessAttributionObserver@@PEAXV?$function@$$A6AXPEAXK_KPEBGW4ProcessAttributionFlags@@AEBUProcessAttributionResourceCounters@@@Z@std@@@Z
 *     std::_Func_impl_no_alloc__lambda_6fd6f184957a643251d7d3699d74716f__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const_&_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

int __fastcall lambda_6fd6f184957a643251d7d3699d74716f_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7)
{
  __int64 v7; // r10
  int v8; // esi
  __int64 v9; // rax
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rax
  DWORD v13; // edi
  unsigned int v14; // eax
  bool v16; // [rsp+50h] [rbp-31h] BYREF
  char v17; // [rsp+51h] [rbp-30h] BYREF
  bool v18[2]; // [rsp+52h] [rbp-2Fh] BYREF
  int v19; // [rsp+54h] [rbp-2Dh] BYREF
  int v20; // [rsp+58h] [rbp-29h] BYREF
  __int64 v21; // [rsp+60h] [rbp-21h] BYREF
  __int128 v22; // [rsp+68h] [rbp-19h] BYREF
  __int64 v23; // [rsp+78h] [rbp-9h]
  void *retaddr; // [rsp+C8h] [rbp+47h]

  v7 = a2 + 16;
  LODWORD(v23) = a3;
  v8 = a3;
  *((_QWORD *)&v22 + 1) = a4;
  HIDWORD(v23) = *(_DWORD *)(a2 + 8);
  v9 = *(unsigned int *)(a2 + 40);
  LOWORD(v22) = (a6 & 4) != 0;
  WORD1(v22) = (a6 & 2) != 0;
  DWORD1(v22) = a6 & 1;
  v10 = v9 + 1;
  if ( (int)v9 + 1 < (unsigned int)v9 )
  {
    v13 = -2147024362;
    v14 = 181;
    LODWORD(a4) = -2147024362;
    goto LABEL_12;
  }
  if ( v10 > *(_DWORD *)(v7 + 20) )
  {
    LODWORD(v12) = DynArrayImpl<0>::AddMultipleAndSet(v7, 0x18u, 1, &v22);
    v13 = v12;
    a4 = (unsigned int)v12;
    if ( (int)v12 >= 0 )
    {
      goto LABEL_4;
    }
    v14 = 192;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, a4, v14, 0LL);
    ModuleFailFastForHRESULT(v13, retaddr);
  }
  v11 = 3 * v9;
  v12 = *(_QWORD *)v7;
  *(_OWORD *)(v12 + 8 * v11) = v22;
  *(_QWORD *)(v12 + 8 * v11 + 16) = v23;
  *(_DWORD *)(v7 + 24) = v10;
LABEL_4:
  if ( (unsigned int)dword_18044AD10 > 5 && (qword_18044AD20 & 1) != 0 )
  {
    v12 = qword_18044AD28 & 1;
    if ( v12 == qword_18044AD28 )
    {
      v19 = HIDWORD(v23);
      v21 = *((_QWORD *)&v22 + 1);
      v16 = (a6 & 4) != 0;
      v17 = a6 & 1;
      v18[0] = (a6 & 2) != 0;
      v20 = v8;
      LODWORD(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                       v11,
                       byte_180418A47,
                       a3,
                       a4,
                       (__int64)&v20,
                       (__int64)v18,
                       (__int64)&v17,
                       (__int64)&v16,
                       (__int64)&v21,
                       (__int64)&v19);
    }
  }
  return v12;
}
