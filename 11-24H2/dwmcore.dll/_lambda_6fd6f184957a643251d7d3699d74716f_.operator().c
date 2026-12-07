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
        char a6)
{
  __int64 v6; // r10
  int v7; // esi
  __int64 v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rax
  DWORD v12; // edi
  unsigned int v13; // eax
  bool v15; // [rsp+50h] [rbp-31h] BYREF
  char v16; // [rsp+51h] [rbp-30h] BYREF
  bool v17[2]; // [rsp+52h] [rbp-2Fh] BYREF
  int v18; // [rsp+54h] [rbp-2Dh] BYREF
  int v19; // [rsp+58h] [rbp-29h] BYREF
  __int64 v20; // [rsp+60h] [rbp-21h] BYREF
  __int128 v21; // [rsp+68h] [rbp-19h] BYREF
  __int64 v22; // [rsp+78h] [rbp-9h]
  void *retaddr; // [rsp+C8h] [rbp+47h]

  v6 = a2 + 16;
  LODWORD(v22) = a3;
  v7 = a3;
  *((_QWORD *)&v21 + 1) = a4;
  HIDWORD(v22) = *(_DWORD *)(a2 + 8);
  v8 = *(unsigned int *)(a2 + 40);
  LOWORD(v21) = (a6 & 4) != 0;
  WORD1(v21) = (a6 & 2) != 0;
  DWORD1(v21) = a6 & 1;
  v9 = v8 + 1;
  if ( (int)v8 + 1 < (unsigned int)v8 )
  {
    v12 = -2147024362;
    v13 = 181;
    LODWORD(a4) = -2147024362;
    goto LABEL_12;
  }
  if ( v9 > *(_DWORD *)(v6 + 20) )
  {
    LODWORD(v11) = DynArrayImpl<0>::AddMultipleAndSet(v6, 0x18u, 1, &v21);
    v12 = v11;
    a4 = (unsigned int)v11;
    if ( (int)v11 >= 0 )
    {
      goto LABEL_4;
    }
    v13 = 192;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, a4, v13, 0LL);
    ModuleFailFastForHRESULT(v12, retaddr);
  }
  v10 = 3 * v8;
  v11 = *(_QWORD *)v6;
  *(_OWORD *)(v11 + 8 * v10) = v21;
  *(_QWORD *)(v11 + 8 * v10 + 16) = v22;
  *(_DWORD *)(v6 + 24) = v9;
LABEL_4:
  if ( (unsigned int)dword_18044BD48 > 5 && (qword_18044BD58 & 1) != 0 )
  {
    v11 = qword_18044BD60 & 1;
    if ( v11 == qword_18044BD60 )
    {
      v18 = HIDWORD(v22);
      v20 = *((_QWORD *)&v21 + 1);
      v15 = (a6 & 4) != 0;
      v16 = a6 & 1;
      v17[0] = (a6 & 2) != 0;
      v19 = v7;
      LODWORD(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                       v10,
                       byte_180419A7F,
                       a3,
                       a4,
                       (__int64)&v19,
                       (__int64)v17,
                       (__int64)&v16,
                       (__int64)&v15,
                       (__int64)&v20,
                       (__int64)&v18);
    }
  }
  return v11;
}
