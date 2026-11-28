/*
 * XREFs of ?Connect@AgentTransport@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@@Z @ 0x18029C0D0
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026C194 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x1800C589C (--0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800C597C (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Connect(
        Microsoft::Diagnostics::AgentTransport *this,
        const struct _GUID *a2)
{
  __int64 v4; // rdi
  std::_Ref_count_base *v5; // rsi
  unsigned int v6; // ebx
  __int64 (__fastcall ***v7)(); // rdx
  _DWORD *v9; // [rsp+28h] [rbp-39h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-31h]
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-29h]
  __int128 v12; // [rsp+40h] [rbp-21h]
  _QWORD *v13; // [rsp+50h] [rbp-11h]
  __int64 (__fastcall **v14)(); // [rsp+58h] [rbp-9h] BYREF
  __int128 v15; // [rsp+60h] [rbp-1h]
  _QWORD *v16; // [rsp+70h] [rbp+Fh]
  __int64 (__fastcall ***v17)(); // [rsp+90h] [rbp+2Fh]

  v4 = *(_QWORD *)this;
  v5 = (std::_Ref_count_base *)operator new(0x78uLL);
  v11 = v5;
  *(_OWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IoRequest>::`vftable';
  Microsoft::Diagnostics::IoRequest::IoRequest((__int64)v5 + 16, 0, v4, 0);
  v9 = (_DWORD *)((char *)v5 + 16);
  v10 = v5;
  *(_QWORD *)&v12 = a2;
  *((_QWORD *)&v12 + 1) = this;
  v13 = &v9;
  v14 = off_1803A3C18;
  v15 = v12;
  v16 = &v9;
  v17 = &v14;
  v6 = Microsoft::Diagnostics::AgentTransport::PerformIo((__int64 *)this, &v9, (__int64)&v14);
  if ( v17 )
  {
    v7 = &v14;
    LOBYTE(v7) = v17 != &v14;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v17)[4])(v17, v7);
    v17 = 0LL;
  }
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  return v6;
}
