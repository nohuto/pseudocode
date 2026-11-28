/*
 * XREFs of InetWakeApplyPortRange @ 0x1401B5004
 * Callers:
 *     TcpCreateCompartment @ 0x14014D910 (TcpCreateCompartment.c)
 *     UdpCreateCompartment @ 0x1401573F0 (UdpCreateCompartment.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetWakeApplyPortRange(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(unsigned int *)(a1 + 104);
  v4 = 0;
  NetioNcmQueryRtcPortRange(&v4, v1);
  result = (unsigned __int16)(v4 + 256);
  *(_DWORD *)(a1 + 204) = result;
  return result;
}
