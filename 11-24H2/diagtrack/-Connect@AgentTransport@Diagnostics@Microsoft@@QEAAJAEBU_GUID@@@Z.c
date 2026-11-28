/*
 * XREFs of ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x18025AEF0
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180223058 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x18006E158 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEAVIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@$$QEA_KAEAK@Z @ 0x180180734 (--$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Connect(
        Microsoft::Diagnostics::AgentTransport *this,
        const struct _GUID *a2)
{
  std::_Ref_count_base *v4; // rdi
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(); // rdx
  char v8[4]; // [rsp+20h] [rbp-49h] BYREF
  unsigned int v9; // [rsp+24h] [rbp-45h] BYREF
  _DWORD *v10; // [rsp+28h] [rbp-41h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-39h]
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  __int128 v13; // [rsp+40h] [rbp-29h]
  _QWORD *v14; // [rsp+50h] [rbp-19h]
  std::_Ref_count_base *v15; // [rsp+58h] [rbp-11h]
  __int64 (__fastcall **v16)(); // [rsp+60h] [rbp-9h] BYREF
  __int128 v17; // [rsp+68h] [rbp-1h]
  _QWORD *v18; // [rsp+78h] [rbp+Fh]
  __int64 (__fastcall ***v19)(); // [rsp+98h] [rbp+2Fh]

  v9 = 0;
  v12 = *(_QWORD *)this;
  v8[0] = 0;
  v4 = (std::_Ref_count_base *)operator new(0x78uLL);
  v15 = v4;
  *(_OWORD *)v4 = 0LL;
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::IoRequest,Microsoft::Diagnostics::IoRequestType &,unsigned __int64,unsigned long &>(
    (__int64)v4 + 16,
    v8,
    &v12,
    &v9);
  v10 = (_DWORD *)((char *)v4 + 16);
  v11 = v4;
  *(_QWORD *)&v13 = a2;
  *((_QWORD *)&v13 + 1) = this;
  v14 = &v10;
  v16 = off_180394E90;
  v17 = v13;
  v18 = &v10;
  v19 = &v16;
  v5 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64 *)this, &v10, (__int64)&v16);
  if ( v19 )
  {
    v6 = &v16;
    LOBYTE(v6) = v19 != &v16;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v19)[4])(v19, v6);
    v19 = 0LL;
  }
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return v5;
}
