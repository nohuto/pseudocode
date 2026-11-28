/*
 * XREFs of ?Send@AgentTransport@Diagnostics@Microsoft@@AEAAJV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_J@Z @ 0x18006D7A0
 * Callers:
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x180191158 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V.c)
 * Callees:
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x18006E158 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEAVIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@$$QEA_KAEAK@Z @ 0x180180734 (--$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Send(__int64 *a1, __int64 a2, __int64 a3)
{
  size_t v6; // rsi
  char *v7; // rdi
  unsigned int v8; // ebx
  __int64 (__fastcall ***v9)(); // rdx
  char v11[4]; // [rsp+20h] [rbp-49h] BYREF
  int v12; // [rsp+24h] [rbp-45h] BYREF
  char *v13; // [rsp+28h] [rbp-41h] BYREF
  std::_Ref_count_base *v14; // [rsp+30h] [rbp-39h]
  __int64 v15; // [rsp+38h] [rbp-31h] BYREF
  __int128 v16; // [rsp+40h] [rbp-29h]
  __int64 (__fastcall **v17)(); // [rsp+50h] [rbp-19h] BYREF
  __int128 v18; // [rsp+58h] [rbp-11h]
  __int64 (__fastcall ***v19)(); // [rsp+88h] [rbp+1Fh]

  v6 = *(_QWORD *)a2;
  v12 = *(_QWORD *)a2;
  v15 = *a1;
  v11[0] = 2;
  v7 = (char *)operator new(0x78uLL);
  *(_QWORD *)&v16 = v7;
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
  ((void (__fastcall *)(char *, char *, __int64 *, int *))std::_Construct_in_place<Microsoft::Diagnostics::IoRequest,Microsoft::Diagnostics::IoRequestType &,unsigned __int64,unsigned long &>)(
    v7 + 16,
    v11,
    &v15,
    &v12);
  v13 = v7 + 16;
  v14 = (std::_Ref_count_base *)v7;
  memcpy_0(*((void **)v7 + 5), *(const void **)(a2 + 8), v6);
  *((_QWORD *)v13 + 12) = a3;
  *(_QWORD *)&v16 = a1;
  *((_QWORD *)&v16 + 1) = &v13;
  v17 = off_1803831C0;
  v18 = v16;
  v19 = &v17;
  v8 = Microsoft::Diagnostics::AgentTransport::PerformIo(a1, &v13, &v17);
  if ( v19 )
  {
    v9 = &v17;
    LOBYTE(v9) = v19 != &v17;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v19)[4])(v19, v9);
    v19 = 0LL;
  }
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return v8;
}
