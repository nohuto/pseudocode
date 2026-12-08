/*
 * XREFs of Ipv4pSendNeighborSolicitation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Fl48SendNeighborSolicitation
 */

void __fastcall Ipv4pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  const IN_ADDR *v7; // rcx
  void (__fastcall *v8)(__int64 *); // rax
  __int64 v9[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a5 )
  {
    v7 = **(const IN_ADDR ***)(a5 + 16);
  }
  else
  {
    v7 = &in4addr_any;
  }
  v9[0] = *(_QWORD *)(a3 + 32);
  v9[1] = (__int64)v7;
  v9[2] = a7;
  v9[3] = (a4 + 172) & -(__int64)(a4 != 0);
  v8 = *(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 120LL) + 24LL) + 80LL);
  if ( v8 == Fl48SendNeighborSolicitation )
  {
    Fl48SendNeighborSolicitation(v9);
  }
  else
  {
    v8(v9);
  }
}
