/*
 * XREFs of ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x1800C4A60
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000463C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x1800C4E74 (-IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIoRequest@Diagn.c)
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800C5008 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800C5150 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAXV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 *     ?GetCurrentMessageType@AgentTransport@Diagnostics@Microsoft@@AEBA?AVAgentMessageType@23@XZ @ 0x1800C6030 (-GetCurrentMessageType@AgentTransport@Diagnostics@Microsoft@@AEBA-AVAgentMessageType@23@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x18029CDC0 (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall Microsoft::Diagnostics::AgentTransport::StaticIoCompletionCallback(
        PTP_CALLBACK_INSTANCE a1,
        _QWORD *a2,
        _DWORD *a3,
        signed int a4,
        ULONG_PTR a5)
{
  signed int v5; // esi
  __int64 *v8; // rdi
  ULONG_PTR v9; // r12
  _QWORD *v10; // rax
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  std::_Ref_count_base *v13; // rax
  unsigned int v14; // ecx
  int v15; // r15d
  char v16; // al
  int v17; // eax
  void (__fastcall *v18)(__int64 *, __int64, __int128 *); // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rdx
  char v25; // si
  const char *v26; // r9
  int v27; // eax
  int v28; // eax
  __int64 v29; // rax
  _QWORD v30[2]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v31; // [rsp+50h] [rbp-48h] BYREF
  std::_Ref_count_base *v32; // [rsp+58h] [rbp-40h]
  __int64 *v33; // [rsp+60h] [rbp-38h]
  __int128 v34; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v36; // [rsp+A8h] [rbp+10h] BYREF

  v5 = a4;
  if ( !a2 )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x1800C4E6ELL);
  }
  v8 = (__int64 *)a2[1];
  v33 = v8;
  v34 = 0LL;
  v9 = a5;
  v10 = (_QWORD *)Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
                    (_DWORD)a2,
                    (unsigned int)&v31,
                    (_DWORD)a3,
                    a4,
                    a5);
  v11 = (_DWORD *)*v10;
  v12 = v10[1];
  *v10 = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)&v34 = v11;
  v13 = (std::_Ref_count_base *)*((_QWORD *)&v34 + 1);
  *((_QWORD *)&v34 + 1) = v12;
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
    v11 = (_DWORD *)v34;
  }
  if ( v32 )
  {
    std::_Ref_count_base::_Decref(v32);
    v11 = (_DWORD *)v34;
  }
  v14 = v9 + v11[22];
  if ( v14 > v11[8] - v11[6] )
  {
    v15 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AgentTransport.h",
      (const char *)0x8007007ALL);
  }
  else
  {
    v11[22] = v14;
    v15 = 0;
  }
  if ( std::_Atomic_storage<bool,1>::load((__int64)(a2 + 31)) )
  {
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x8000LL) )
    {
      v30[0] = v9;
      LODWORD(v36) = v5;
      v31 = a3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v20,
        (__int64)&unk_180410BE9,
        v21,
        v22,
        (__int64)&v31,
        (__int64)&v36,
        (__int64)v30);
    }
    if ( *((_QWORD *)&v34 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v34 + 1));
    return;
  }
  if ( v5 )
  {
    v23 = *v8;
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    v24 = (unsigned int)v5;
    goto LABEL_37;
  }
  if ( v15 < 0 )
  {
    v24 = (unsigned int)v15;
LABEL_36:
    v23 = *v8;
LABEL_37:
    (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(v23 + 32))(v8, v24, &v34);
    goto LABEL_21;
  }
  if ( !*(_BYTE *)v34 )
  {
    _o_terminate(v34);
    (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v33 + 32))(v33, 2147942974LL, &v34);
    if ( *((_QWORD *)&v34 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v34 + 1));
    return;
  }
  v16 = *(_BYTE *)(v34 + 1);
  if ( !v16 || v16 == 3 )
  {
    (*(void (__fastcall **)(__int64 *, __int128 *))(*v8 + 8))(v8, &v34);
LABEL_21:
    if ( *((_QWORD *)&v34 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v34 + 1));
    return;
  }
  if ( v16 == 2 )
  {
    if ( (_DWORD)v9 == *(_DWORD *)(v34 + 32) - *(_DWORD *)(v34 + 24) )
    {
      v25 = 0;
      if ( *(_QWORD *)(v34 + 96) != -1LL )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v30, (__int64)(a2 + 14));
        v36 = *(_QWORD *)(v34 + 96);
        std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
          a2 + 24,
          &v31,
          &v36);
        if ( v31 == (_DWORD *)a2[24] )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x31D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v26);
        v27 = v31[10];
        if ( !v27 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x31E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v26);
        v28 = v27 - 1;
        v31[10] = v28;
        if ( !v28 )
        {
          v29 = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>>::_Extract(a2 + 24);
          std::_Deallocate<16>(v29, 48LL);
          v25 = 1;
        }
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v30);
        if ( v25 )
          (*(void (__fastcall **)(__int64 *, __int128 *))(*v8 + 16))(v8, &v34);
      }
      goto LABEL_21;
    }
    v24 = 2147942634LL;
    goto LABEL_36;
  }
  if ( v16 != 1 )
  {
    v24 = 2147942413LL;
    goto LABEL_36;
  }
  if ( v9 )
  {
    LOBYTE(v36) = 0;
    v17 = Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(a2, &v34, &v36);
    if ( v17 < 0 )
    {
      (*(void (__fastcall **)(__int64 *, _QWORD, __int128 *))(*v8 + 32))(v8, (unsigned int)v17, &v34);
    }
    else if ( (_BYTE)v36 )
    {
      v18 = *(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v8 + 24);
      LOBYTE(v19) = *(_BYTE *)Microsoft::Diagnostics::AgentTransport::GetCurrentMessageType(a2, &v36);
      v18(v8, v19, &v34);
    }
    goto LABEL_21;
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v8 + 32))(v8, 2147943626LL, &v34);
  if ( *((_QWORD *)&v34 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v34 + 1));
}
