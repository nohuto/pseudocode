/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1400BEB20
 * Callers:
 *     IsReusableAssignment @ 0x1400BE678 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1400BE9C0 (InsertEndpointInAssignment.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall QueryPortEndpointLocalAddress(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v5)(); // r9
  unsigned __int64 v6; // rax
  __int64 v7; // rax

  v3 = a2;
  if ( a2 && (a2 & 3) == 0 )
    return -1LL;
  v5 = *(__int64 (__fastcall **)())(a1 + 112);
  LOBYTE(a2) = a2 & 3;
  v6 = v3 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v5 == UdpPortPoolQueryLocalAddressFunction )
  {
    *a3 = *(_WORD *)(v6 + 54);
    return *(_QWORD *)(v6 + 56);
  }
  if ( v5 != TcpPortPoolQueryLocalAddressFunction )
    return ((__int64 (__fastcall *)(unsigned __int64, __int64))v5)(v6, a2);
  if ( (_BYTE)a2 == 3 )
  {
    *a3 = *(_WORD *)(v6 - 6);
    if ( (*(_DWORD *)(v6 - 704) & 0x10) != 0 )
      return 0LL;
    v7 = **(_QWORD **)(v6 - 792);
  }
  else
  {
    *a3 = *(_WORD *)(v6 - 8);
    v7 = *(_QWORD *)(v6 - 24);
    if ( !v7 )
      return 0LL;
  }
  return *(_QWORD *)(v7 + 16);
}
