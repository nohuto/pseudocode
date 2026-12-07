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
  __int64 v8; // rcx
  __int64 v9; // r9
  void (__fastcall *v10)(__int64 *, __int64, __int64, __int64, __int64, __int64, __int64, __int64); // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  const IN_ADDR *v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  __int64 v14; // [rsp+38h] [rbp-10h]

  if ( a5 )
  {
    v7 = **(const IN_ADDR ***)(a5 + 16);
  }
  else
  {
    v7 = &in4addr_any;
  }
  v11 = *(_QWORD *)(a3 + 32);
  v12 = v7;
  v8 = a4 + 172;
  v13 = a7;
  v9 = -a4;
  v14 = v8 & -(__int64)(v9 != 0);
  v10 = *(void (__fastcall **)(__int64 *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 120LL) + 24LL) + 80LL);
  if ( v10 == Fl48SendNeighborSolicitation )
  {
    Fl48SendNeighborSolicitation(&v11, a2, a3, v9, v11, (__int64)v12, v13, v14);
  }
  else
  {
    ((void (__fastcall *)(__int64 *))v10)(&v11);
  }
}
