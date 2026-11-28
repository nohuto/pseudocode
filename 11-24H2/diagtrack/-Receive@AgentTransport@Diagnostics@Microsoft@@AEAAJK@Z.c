/*
 * XREFs of ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18006E058
 * Callers:
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x18006DE94 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801523E4 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x18006E158 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEAVIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@$$QEA_KAEAK@Z @ 0x180180734 (--$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Receive(
        Microsoft::Diagnostics::AgentTransport *this,
        int a2)
{
  std::_Ref_count_base *v3; // rdi
  unsigned int v4; // ebx
  _QWORD *v5; // rdx
  char v7[8]; // [rsp+20h] [rbp-39h] BYREF
  int v8; // [rsp+28h] [rbp-31h] BYREF
  __int64 v9; // [rsp+30h] [rbp-29h] BYREF
  _DWORD *v10; // [rsp+38h] [rbp-21h] BYREF
  std::_Ref_count_base *v11; // [rsp+40h] [rbp-19h]
  std::_Ref_count_base *v12; // [rsp+48h] [rbp-11h]
  _QWORD v13[7]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD *v14; // [rsp+88h] [rbp+2Fh]

  v8 = a2;
  v9 = *(_QWORD *)this;
  v7[0] = 1;
  v3 = (std::_Ref_count_base *)operator new(0x78uLL);
  v12 = v3;
  *(_OWORD *)v3 = 0LL;
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
  ((void (__fastcall *)(char *, char *, __int64 *, int *))std::_Construct_in_place<Microsoft::Diagnostics::IoRequest,Microsoft::Diagnostics::IoRequestType &,unsigned __int64,unsigned long &>)(
    (char *)v3 + 16,
    v7,
    &v9,
    &v8);
  v10 = (_DWORD *)((char *)v3 + 16);
  v11 = v3;
  v13[0] = off_180383160;
  v13[1] = this;
  v14 = v13;
  v4 = Microsoft::Diagnostics::AgentTransport::PerformIo(this, &v10, v13);
  if ( v14 )
  {
    v5 = v13;
    LOBYTE(v5) = v14 != v13;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v5);
    v14 = 0LL;
  }
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return v4;
}
