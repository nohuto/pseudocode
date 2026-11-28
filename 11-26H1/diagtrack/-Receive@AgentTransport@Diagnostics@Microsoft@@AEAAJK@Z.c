/*
 * XREFs of ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1800C579C
 * Callers:
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800C5008 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C5670 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800C589C (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800C597C (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Receive(
        Microsoft::Diagnostics::AgentTransport *this,
        unsigned int a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  _QWORD *v6; // rdx
  std::_Ref_count_base *v8; // [rsp+20h] [rbp-39h]
  _DWORD *v9; // [rsp+28h] [rbp-31h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-29h]
  _QWORD v11[7]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD *v12; // [rsp+78h] [rbp+1Fh]

  v4 = *(_QWORD *)this;
  v8 = (std::_Ref_count_base *)operator new(0x78uLL);
  *(_OWORD *)v8 = 0LL;
  *((_DWORD *)v8 + 2) = 1;
  *((_DWORD *)v8 + 3) = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((char *)v8 + 16, 1LL, v4, a2);
  v9 = (_DWORD *)((char *)v8 + 16);
  v10 = v8;
  v11[0] = off_1803922D0;
  v11[1] = this;
  v12 = v11;
  v5 = Microsoft::Diagnostics::AgentTransport::PerformIo(this, &v9, v11);
  if ( v12 )
  {
    v6 = v11;
    LOBYTE(v6) = v12 != v11;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v6);
    v12 = 0LL;
  }
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return v5;
}
