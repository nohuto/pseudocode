/*
 * XREFs of ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800C4E74
 * Callers:
 *     ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800C4A60 (-StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000463C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800C50DC (-_Erase_unchecked@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
        __int64 a1,
        _QWORD *a2,
        struct _Mtx_internal_imp_t *a3,
        int a4,
        __int64 a5)
{
  __int64 *v8; // r14
  __int64 *v9; // rcx
  __int64 *v10; // rdx
  __int64 *v11; // rbx
  __int64 *v12; // rax
  char v13; // al
  __int64 v14; // rax
  __int64 v15; // r8
  std::_Ref_count_base *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v21; // [rsp+20h] [rbp-50h]
  _Mtx_t v22; // [rsp+48h] [rbp-28h] BYREF
  char v23; // [rsp+50h] [rbp-20h]
  int v24; // [rsp+64h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v26; // [rsp+A0h] [rbp+30h] BYREF
  _QWORD *v27; // [rsp+A8h] [rbp+38h] BYREF

  v27 = a2;
  v8 = (__int64 *)(a1 + 96);
  *a2 = 0LL;
  a2[1] = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v22, a1 + 16);
  v9 = (__int64 *)*v8;
  v10 = *(__int64 **)(*v8 + 8);
  v24 = 0;
  v11 = v9;
  if ( !*((_BYTE *)v10 + 25) )
  {
    do
    {
      if ( v10[4] >= (unsigned __int64)a3 )
        v11 = v10;
      v12 = v10 + 2;
      if ( v10[4] >= (unsigned __int64)a3 )
        v12 = v10;
      v10 = (__int64 *)*v12;
    }
    while ( !*(_BYTE *)(*v12 + 25) );
  }
  if ( *((_BYTE *)v11 + 25) || (unsigned __int64)a3 < v11[4] )
  {
    v11 = v9;
LABEL_10:
    v13 = 1;
    goto LABEL_11;
  }
  if ( v11 == v9 )
    goto LABEL_10;
  v13 = 0;
LABEL_11:
  if ( v13 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x366,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
      (const char *)0x80070490LL,
      v21);
  v14 = v11[6];
  if ( v14 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  v15 = v11[6];
  *a2 = v11[5];
  v16 = (std::_Ref_count_base *)a2[1];
  a2[1] = v15;
  if ( v16 )
    std::_Ref_count_base::_Decref(v16);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Erase_unchecked(
    v8,
    v11);
  if ( v23 )
    _Mtx_unlock(v22);
  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x8000) != 0
    && (qword_1804793D0 & 0x8000) == qword_1804793D0 )
  {
    v26 = a5;
    LODWORD(v27) = a4;
    v22 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v17,
      (__int64)&unk_180410B4B,
      v18,
      v19,
      (__int64)&v22,
      (__int64)&v27,
      (__int64)&v26);
  }
  return a2;
}
