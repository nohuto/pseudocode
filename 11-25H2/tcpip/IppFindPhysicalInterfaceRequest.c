/*
 * XREFs of IppFindPhysicalInterfaceRequest @ 0x1400DC0E8
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1400DBC30 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1400DBE10 (IppCreatePhysicalInterfaceRequest.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1401851D0 (IpSetAllTunnelPhysicalInterface.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

_QWORD *__fastcall IppFindPhysicalInterfaceRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rbx

  v4 = (_QWORD *)(a1 + 16LL * ((a3[66] ^ a3[68]) % 7u));
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( !memcmp(a3, i + 8, 0x118uLL) )
      return i - 2;
  }
  return 0LL;
}
