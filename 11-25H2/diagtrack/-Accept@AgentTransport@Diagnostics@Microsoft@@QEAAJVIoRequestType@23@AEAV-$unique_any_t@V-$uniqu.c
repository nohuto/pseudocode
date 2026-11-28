/*
 * XREFs of ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJVIoRequestType@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180259558
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1802335E0 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 *     ?StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180235404 (-StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18023555C (-StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x18006E158 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEAVIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@$$QEA_KAEAK@Z @ 0x1801805D4 (--$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180259820 (-CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Accept(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v5; // rcx
  const char *v7; // r9
  std::_Ref_count_base *v8; // rdi
  unsigned int v9; // ebx
  __int64 (__fastcall ***v10)(); // rdx
  int v11; // [rsp+20h] [rbp-59h] BYREF
  int v12; // [rsp+24h] [rbp-55h] BYREF
  __int64 v13; // [rsp+28h] [rbp-51h] BYREF
  _DWORD *v14; // [rsp+30h] [rbp-49h] BYREF
  std::_Ref_count_base *v15; // [rsp+38h] [rbp-41h]
  __int128 v16; // [rsp+40h] [rbp-39h]
  int *v17; // [rsp+50h] [rbp-29h]
  std::_Ref_count_base *v18; // [rsp+58h] [rbp-21h]
  __int64 (__fastcall **v19)(); // [rsp+60h] [rbp-19h] BYREF
  __int128 v20; // [rsp+68h] [rbp-11h]
  int *v21; // [rsp+78h] [rbp-1h]
  __int64 (__fastcall ***v22)(); // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  char v24; // [rsp+E8h] [rbp+6Fh] BYREF

  v24 = a2;
  if ( *(_BYTE *)(a1 + 152) )
  {
    if ( (unsigned int)dword_1804643B0 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804643B0, 32784LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v5,
          byte_1803FF05D);
    }
    return 0LL;
  }
  else
  {
    Microsoft::Diagnostics::AgentTransport::CreateSocket(a1, a3);
    if ( *a3 == -1LL )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x204,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v7);
    }
    else
    {
      v12 = *(_BYTE *)(a1 + 232) != 0 ? 32 : 52;
      v11 = 2 * v12;
      v13 = *(_QWORD *)a1;
      v8 = (std::_Ref_count_base *)operator new(0x78uLL);
      v18 = v8;
      *(_OWORD *)v8 = 0LL;
      *((_DWORD *)v8 + 2) = 1;
      *((_DWORD *)v8 + 3) = 1;
      *(_QWORD *)v8 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
      std::_Construct_in_place<Microsoft::Diagnostics::IoRequest,Microsoft::Diagnostics::IoRequestType &,unsigned __int64,unsigned long &>(
        (__int64)v8 + 16,
        &v24,
        &v13,
        (unsigned int *)&v11);
      v14 = (_DWORD *)((char *)v8 + 16);
      v15 = v8;
      *(_QWORD *)&v16 = a1;
      *((_QWORD *)&v16 + 1) = a3;
      v17 = &v12;
      v19 = off_180392EC0;
      v20 = v16;
      v21 = &v12;
      v22 = &v19;
      v9 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64 *)a1, &v14, (__int64)&v19);
      if ( v22 )
      {
        v10 = &v19;
        LOBYTE(v10) = v22 != &v19;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v22)[4])(v22, v10);
        v22 = 0LL;
      }
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      return v9;
    }
  }
}
