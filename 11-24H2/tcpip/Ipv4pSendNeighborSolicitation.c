/*
 * XREFs of Ipv4pSendNeighborSolicitation @ 0x140039C70
 * Callers:
 *     <none>
 * Callees:
 *     Fl48SendNeighborSolicitation @ 0x140039D00 (Fl48SendNeighborSolicitation.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Ipv4pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  const IN_ADDR *v7; // rcx
  __int64 (__fastcall *v8)(_QWORD *); // rax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a5 )
    v7 = **(const IN_ADDR ***)(a5 + 16);
  else
    v7 = &in4addr_any;
  v10[0] = *(_QWORD *)(a3 + 32);
  v10[1] = v7;
  v10[2] = a7;
  v10[3] = (a4 + 172) & -(__int64)(a4 != 0);
  v8 = *(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 120LL) + 24LL) + 80LL);
  if ( (char *)v8 == (char *)Fl48SendNeighborSolicitation )
    return Fl48SendNeighborSolicitation(v10);
  else
    return v8(v10);
}
