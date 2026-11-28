/*
 * XREFs of ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x18006DCEC
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x18006D8F0 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800040E8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18006DF64 (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@s.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
        __int64 a1,
        _QWORD *a2,
        struct _Mtx_internal_imp_t *a3,
        int a4,
        __int64 a5)
{
  __int64 *v8; // r15
  struct _Mtx_internal_imp_t *v9; // r14
  __int64 *v10; // rcx
  __int64 *v11; // rax
  __int64 *v12; // rbx
  char v13; // al
  __int64 v14; // rax
  __int64 v15; // r8
  std::_Ref_count_base *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v21; // [rsp+20h] [rbp-50h]
  struct _Mtx_internal_imp_t *v22; // [rsp+48h] [rbp-28h] BYREF
  char v23; // [rsp+50h] [rbp-20h]
  __int64 *v24; // [rsp+58h] [rbp-18h]
  int v25; // [rsp+64h] [rbp-Ch]
  __int64 *v26; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v28; // [rsp+A0h] [rbp+30h] BYREF
  _QWORD *v29; // [rsp+A8h] [rbp+38h] BYREF

  v29 = a2;
  v8 = (__int64 *)(a1 + 48);
  *a2 = 0LL;
  a2[1] = 0LL;
  v9 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v22 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 16));
  v23 = 1;
  v10 = (__int64 *)*v8;
  v11 = *(__int64 **)(*v8 + 8);
  v24 = v11;
  v25 = 0;
  v12 = v10;
  v26 = v10;
  while ( !*((_BYTE *)v11 + 25) )
  {
    if ( v11[4] >= (unsigned __int64)a3 )
    {
      v12 = v11;
      v26 = v11;
      v11 = (__int64 *)*v11;
    }
    else
    {
      v11 = (__int64 *)v11[2];
    }
  }
  if ( *((_BYTE *)v12 + 25) || (unsigned __int64)a3 < v12[4] )
  {
    v12 = v10;
LABEL_8:
    v13 = 1;
    goto LABEL_9;
  }
  if ( v12 == v10 )
    goto LABEL_8;
  v13 = 0;
LABEL_9:
  if ( v13 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x368,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)0x80070490LL,
      v21);
  v14 = v12[6];
  if ( v14 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
    v9 = v22;
  }
  v15 = v12[6];
  *a2 = v12[5];
  v16 = (std::_Ref_count_base *)a2[1];
  a2[1] = v15;
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Erase_unchecked(
    v8,
    v12);
  _Mtx_unlock(v9);
  if ( (unsigned int)dword_180466348 > 4
    && (qword_180466358 & 0x8000) != 0
    && (qword_180466360 & 0x8000) == qword_180466360 )
  {
    v28 = a5;
    LODWORD(v29) = a4;
    v22 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v17,
      (__int64)&unk_1804010E3,
      v18,
      v19,
      (__int64)&v22,
      (__int64)&v29,
      (__int64)&v28);
  }
  return a2;
}
