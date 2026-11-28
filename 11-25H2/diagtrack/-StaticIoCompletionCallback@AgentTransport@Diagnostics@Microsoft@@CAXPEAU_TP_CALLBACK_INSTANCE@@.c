/*
 * XREFs of ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x18006D8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800040E8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18003E260 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAXV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x18006DCEC (-IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIoRequest@Diagn.c)
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x18006DE94 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?GetCurrentMessageType@AgentTransport@Diagnostics@Microsoft@@AEBA?AVAgentMessageType@23@XZ @ 0x18006E41C (-GetCurrentMessageType@AgentTransport@Diagnostics@Microsoft@@AEBA-AVAgentMessageType@23@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x18025A5B4 (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall Microsoft::Diagnostics::AgentTransport::StaticIoCompletionCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::AgentTransport *a2,
        __int64 **a3,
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
  int CompletionCallback; // eax
  __int64 v18; // rdx
  void (__fastcall *v19)(__int64 *, __int64, __int128 *); // rsi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  char v25; // si
  const char *v26; // r9
  __int64 **v27; // rdx
  int v28; // eax
  int v29; // eax
  __int64 **v30; // rax
  char v31[8]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v32[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 **v33; // [rsp+58h] [rbp-40h] BYREF
  std::_Ref_count_base *v34; // [rsp+60h] [rbp-38h]
  __int64 *v35; // [rsp+68h] [rbp-30h]
  __int128 v36; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v38; // [rsp+A8h] [rbp+10h] BYREF

  v5 = a4;
  if ( !a2 )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x18006DCE3LL);
  }
  v8 = (__int64 *)*((_QWORD *)a2 + 1);
  v35 = v8;
  v36 = 0LL;
  v9 = a5;
  v10 = (_QWORD *)Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
                    (_DWORD)a2,
                    (unsigned int)&v33,
                    (_DWORD)a3,
                    a4,
                    a5);
  v11 = (_DWORD *)*v10;
  v12 = v10[1];
  *v10 = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)&v36 = v11;
  v13 = (std::_Ref_count_base *)*((_QWORD *)&v36 + 1);
  *((_QWORD *)&v36 + 1) = v12;
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
    v11 = (_DWORD *)v36;
  }
  if ( v34 )
  {
    std::_Ref_count_base::_Decref(v34);
    v11 = (_DWORD *)v36;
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
  if ( !*((_BYTE *)a2 + 152) )
  {
    if ( v5 )
    {
      v24 = *v8;
      if ( v5 > 0 )
        v5 = (unsigned __int16)v5 | 0x80070000;
      v18 = (unsigned int)v5;
      goto LABEL_34;
    }
    if ( v15 < 0 )
    {
      v18 = (unsigned int)v15;
    }
    else
    {
      if ( !*(_BYTE *)v36 )
      {
        _o_terminate(v36);
        (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v35 + 32))(v35, 2147942974LL, &v36);
        if ( !*((_QWORD *)&v36 + 1) )
          return;
        goto LABEL_46;
      }
      v16 = *(_BYTE *)(v36 + 1);
      switch ( v16 )
      {
        case 0:
        case 3:
          (*(void (__fastcall **)(__int64 *, __int128 *))(*v8 + 8))(v8, &v36);
LABEL_20:
          if ( *((_QWORD *)&v36 + 1) )
            std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v36 + 1));
          return;
        case 2:
          if ( (_DWORD)v9 == *(_DWORD *)(v36 + 32) - *(_DWORD *)(v36 + 24) )
          {
            v25 = 0;
            if ( *(_QWORD *)(v36 + 96) != -1LL )
            {
              std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v32, (char *)a2 + 64);
              v38 = *(_QWORD *)(v36 + 96);
              std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
                (char *)a2 + 96,
                &v33,
                &v38);
              v27 = v33;
              if ( v33 == *((__int64 ***)a2 + 12) )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x31F,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                  v26);
              v28 = *((_DWORD *)v33 + 10);
              if ( !v28 )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x320,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                  v26);
              v29 = v28 - 1;
              *((_DWORD *)v33 + 10) = v29;
              if ( !v29 )
              {
                v30 = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>>::_Extract(
                        (_QWORD *)a2 + 12,
                        v27);
                std::_Deallocate<16,0>(v30, 48LL);
                v25 = 1;
              }
              std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v32);
              if ( v25 )
                (*(void (__fastcall **)(__int64 *, __int128 *))(*v8 + 16))(v8, &v36);
            }
            goto LABEL_20;
          }
          v18 = 2147942634LL;
          break;
        case 1:
          if ( v9 )
          {
            LOBYTE(v38) = 0;
            CompletionCallback = Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback(a2);
            v18 = (unsigned int)CompletionCallback;
            if ( CompletionCallback >= 0 )
            {
              if ( (_BYTE)v38 )
              {
                v19 = *(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v8 + 24);
                LOBYTE(v20) = *(_BYTE *)Microsoft::Diagnostics::AgentTransport::GetCurrentMessageType(a2, v31);
                v19(v8, v20, &v36);
              }
              goto LABEL_20;
            }
            break;
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v8 + 32))(v8, 2147943626LL, &v36);
          if ( !*((_QWORD *)&v36 + 1) )
            return;
LABEL_46:
          std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v36 + 1));
          return;
        default:
          v18 = 2147942413LL;
          break;
      }
    }
    v24 = *v8;
LABEL_34:
    (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(v24 + 32))(v8, v18, &v36);
    goto LABEL_20;
  }
  if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 0x8000LL) )
  {
    v32[0] = v9;
    LODWORD(v38) = v5;
    v33 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v21,
      (__int64)&unk_1803FEF76,
      v22,
      v23,
      (__int64)&v33,
      (__int64)&v38,
      (__int64)v32);
  }
  if ( *((_QWORD *)&v36 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v36 + 1));
}
