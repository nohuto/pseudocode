/*
 * XREFs of ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJVIoRequestType@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18029BF18
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180278BF0 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 *     ?StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18027A8E0 (-StartAcceptingLinuxConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18027AA40 (-StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800C589C (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800C597C (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18029C200 (-CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Accept(__int64 a1, char a2, _QWORD *a3)
{
  __int64 v6; // rcx
  const char *v8; // r9
  unsigned int v9; // esi
  __int64 v10; // r14
  std::_Ref_count_base *v11; // r15
  unsigned int v12; // ebx
  __int64 (__fastcall ***v13)(); // rdx
  int v14; // [rsp+20h] [rbp-69h] BYREF
  _DWORD *v15; // [rsp+28h] [rbp-61h] BYREF
  std::_Ref_count_base *v16; // [rsp+30h] [rbp-59h]
  __int128 v17; // [rsp+38h] [rbp-51h]
  int *v18; // [rsp+48h] [rbp-41h]
  std::_Ref_count_base *v19; // [rsp+50h] [rbp-39h]
  __int64 (__fastcall **v20)(); // [rsp+60h] [rbp-29h] BYREF
  __int128 v21; // [rsp+68h] [rbp-21h]
  int *v22; // [rsp+78h] [rbp-11h]
  __int64 (__fastcall ***v23)(); // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( std::_Atomic_storage<bool,1>::load(a1 + 248) )
  {
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 32784LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v6,
          byte_180410CD0);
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
               (void *)0x202,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v8);
    }
    else
    {
      v14 = *(_BYTE *)(a1 + 328) != 0 ? 32 : 52;
      v9 = 2 * v14;
      v10 = *(_QWORD *)a1;
      v11 = (std::_Ref_count_base *)operator new(0x78uLL);
      v19 = v11;
      *(_OWORD *)v11 = 0LL;
      *((_DWORD *)v11 + 2) = 1;
      *((_DWORD *)v11 + 3) = 1;
      *(_QWORD *)v11 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
      Microsoft::Diagnostics::IoRequest::IoRequest((__int64)v11 + 16, a2, v10, v9);
      v15 = (_DWORD *)((char *)v11 + 16);
      v16 = v11;
      *(_QWORD *)&v17 = a1;
      *((_QWORD *)&v17 + 1) = a3;
      v18 = &v14;
      v20 = off_1803A3BE8;
      v21 = v17;
      v22 = &v14;
      v23 = &v20;
      v12 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64 *)a1, &v15, (__int64)&v20);
      if ( v23 )
      {
        v13 = &v20;
        LOBYTE(v13) = v23 != &v20;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v23)[4])(v23, v13);
        v23 = 0LL;
      }
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      return v12;
    }
  }
}
