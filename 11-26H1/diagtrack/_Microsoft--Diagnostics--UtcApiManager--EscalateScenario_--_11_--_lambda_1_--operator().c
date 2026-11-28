/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_11_::_lambda_1_::operator() @ 0x18027FD90
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_11_::_lambda_1__void_long__GUID__GUID_::_Do_call @ 0x180296020 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UtcApiManager--EscalateScenario_-_ea_180296020.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x180007A50 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWriteTemplate@$$A6A.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x18015A758 (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@.c)
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x18015A7E0 (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessG.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18016342C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

int __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_11_::_lambda_1_::operator()(
        __int64 a1,
        int a2,
        const void *a3,
        _QWORD *a4)
{
  wil::details *v4; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  int *v11; // rax
  int v12; // ecx
  unsigned int *v13; // rax
  __int64 *v14; // r12
  const void *v15; // r8
  __int64 v16; // rsi
  __int64 v17; // rcx
  void *v18; // rdx
  __int64 v19; // rax
  int v21; // [rsp+50h] [rbp-9h] BYREF
  int v22; // [rsp+54h] [rbp-5h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-1h] BYREF
  __int64 v24; // [rsp+60h] [rbp+7h] BYREF
  __int64 v25[2]; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+88h] [rbp+2Fh]

  v4 = 0LL;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x2000LL) )
  {
    v11 = *(int **)(a1 + 48);
    v21 = a2;
    v24 = v10;
    v25[0] = (__int64)a3;
    v12 = *v11;
    v13 = *(unsigned int **)(a1 + 32);
    v22 = v12;
    v23 = *v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v23,
      (__int64)&unk_18040FC97,
      v9,
      v10,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      v25,
      &v24);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v25, *(_QWORD *)(a1 + 80));
  v14 = *(__int64 **)(a1 + 64);
  std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Find_lower_bound<_GUID>(
    (__int64)v14,
    &v26,
    a3);
  v15 = a3;
  v16 = v27;
  if ( !std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Lower_bound_duplicate<_GUID>(
          v17,
          v27,
          v15) )
    v16 = *v14;
  if ( v16 != **(_QWORD **)(a1 + 64) )
  {
    v19 = *(_QWORD *)(v16 + 44) - *a4;
    if ( !v19 )
      v19 = *(_QWORD *)(v16 + 52) - a4[1];
    if ( !v19 )
      *(_DWORD *)(v16 + 60) = a2;
  }
  ++**(_DWORD **)(a1 + 32);
  if ( a2 < 0 )
    **(_DWORD **)(a1 + 16) = a2;
  if ( **(_DWORD **)(a1 + 32) >= **(_DWORD **)(a1 + 48) )
  {
    if ( *(_QWORD *)a1 )
      v4 = **(wil::details ***)a1;
    wil::details::SetEvent(v4, v18);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v25);
}
