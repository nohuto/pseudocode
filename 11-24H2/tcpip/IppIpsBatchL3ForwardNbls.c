/*
 * XREFs of IppIpsBatchL3ForwardNbls @ 0x1400C3704
 * Callers:
 *     IppIpsL3ForwardPackets @ 0x1400C3654 (IppIpsL3ForwardPackets.c)
 * Callees:
 *     FlFastSendPackets @ 0x1400C3790 (FlFastSendPackets.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IppIpsBatchL3ForwardNbls(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  void (__fastcall *v7)(__int64, __int64, _QWORD *, _QWORD); // rax
  _QWORD v8[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    v2 = *(_QWORD **)(a2 + 8);
    v3 = *(_QWORD *)(*v2 + 40LL);
    v8[0] = a1;
    v4 = *(_QWORD *)(a2 + 16);
    v5 = a2 + *((unsigned __int8 *)&unk_140229D53 + 18 * (*(_WORD *)(v3 + 28) & 1)) + 168LL;
    LOBYTE(a2) = 1;
    v8[1] = v5;
    v6 = *(_QWORD *)(v4 + 32);
    v7 = *(void (__fastcall **)(__int64, __int64, _QWORD *, _QWORD))(*(_QWORD *)(v2[15] + 24LL) + 64LL);
    if ( (char *)v7 == (char *)FlFastSendPackets )
      FlFastSendPackets(v6, a2, v8, 0LL);
    else
      v7(v6, a2, v8, 0LL);
  }
}
