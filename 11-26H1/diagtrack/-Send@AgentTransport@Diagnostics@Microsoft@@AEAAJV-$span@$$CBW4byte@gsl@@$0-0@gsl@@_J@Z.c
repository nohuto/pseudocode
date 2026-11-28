/*
 * XREFs of ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x1800C47C4
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801F6D9C (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800C589C (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800C597C (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Send(__int64 *a1, const void **a2, __int64 a3)
{
  __int64 v6; // rdi
  char *v7; // rsi
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 (__fastcall ***v10)(); // rdx
  char *v12; // [rsp+20h] [rbp-39h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-31h]
  __int128 v14; // [rsp+30h] [rbp-29h]
  __int64 (__fastcall **v15)(); // [rsp+40h] [rbp-19h] BYREF
  __int128 v16; // [rsp+48h] [rbp-11h]
  __int64 (__fastcall ***v17)(); // [rsp+78h] [rbp+1Fh]

  v6 = *a1;
  v7 = (char *)operator new(0x78uLL);
  *(_QWORD *)&v14 = v7;
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
  LOBYTE(v8) = 2;
  Microsoft::Diagnostics::IoRequest::IoRequest(v7 + 16, v8, v6, *(unsigned int *)a2);
  v12 = v7 + 16;
  v13 = (std::_Ref_count_base *)v7;
  memcpy_0(*((void **)v7 + 5), a2[1], (size_t)*a2);
  *((_QWORD *)v7 + 14) = a3;
  *(_QWORD *)&v14 = a1;
  *((_QWORD *)&v14 + 1) = &v12;
  v15 = off_1803923B8;
  v16 = v14;
  v17 = &v15;
  v9 = Microsoft::Diagnostics::AgentTransport::PerformIo(a1, &v12, &v15);
  if ( v17 )
  {
    v10 = &v15;
    LOBYTE(v10) = v17 != &v15;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v17)[4])(v17, v10);
    v17 = 0LL;
  }
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return v9;
}
