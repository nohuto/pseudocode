/*
 * XREFs of ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800C597C
 * Callers:
 *     ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1800C47C4 (-Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_J@Z.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C5718 (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Micr.c)
 *     ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800C579C (-Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJVIoRequestType@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18029BF18 (-Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJVIoRequestType@23@AEAV-$unique_any_t@V-$uniqu.c)
 *     ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x18029C0D0 (-Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180007134 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace@PEAU_OVERLAPPED@@AEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEAU_OVERLAPPED@@AEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@1@@Z @ 0x1800C5AEC (--$_Emplace@PEAU_OVERLAPPED@@AEBV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@-$_Tree@V.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800C60E4 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     _Microsoft::Diagnostics::AgentTransport::PerformIo_::_2_::_lambda_1_::operator() @ 0x18029BE08 (_Microsoft--Diagnostics--AgentTransport--PerformIo_--_2_--_lambda_1_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::PerformIo(__int64 *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rbx
  __int64 v6; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _Mtx_t v11; // [rsp+40h] [rbp-38h] BYREF
  char v12; // [rsp+48h] [rbp-30h]
  _QWORD v13[2]; // [rsp+50h] [rbp-28h] BYREF
  char v14; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  __int64 v16; // [rsp+A0h] [rbp+28h] BYREF
  char v17; // [rsp+A8h] [rbp+30h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+38h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+40h] BYREF

  v4 = a2;
  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x8000) != 0
    && (qword_1804793D0 & 0x8000) == qword_1804793D0 )
  {
    LOBYTE(v16) = *(_BYTE *)Microsoft::Diagnostics::IoRequest::GetType(*a2, &v17);
    LOBYTE(v8) = v16;
    v18 = *a1;
    v19 = *v4 + 48LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v8,
      (__int64)&unk_180410FDA,
      v9,
      v10,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v16);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v11, (__int64)(a1 + 2));
  v16 = *v4 + 48LL;
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::_Emplace<_OVERLAPPED *,std::shared_ptr<Microsoft::Diagnostics::IoRequest> const &>((_DWORD)a1 + 96);
  if ( v12 )
    _Mtx_unlock(v11);
  StartThreadpoolIo((PTP_IO)a1[32]);
  v13[0] = v4;
  v13[1] = a1;
  v14 = 1;
  v6 = *(_QWORD *)(a3 + 56);
  if ( v6 )
  {
    LODWORD(v4) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 16LL))(v6, *v4);
    if ( (int)v4 >= 0 )
      return 0LL;
  }
  else
  {
    std::_Xbad_function_call();
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB2,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
    (const char *)(unsigned int)v4);
  v14 = 0;
  Microsoft::Diagnostics::AgentTransport::PerformIo_::_2_::_lambda_1_::operator()(v13);
  return (unsigned int)v4;
}
