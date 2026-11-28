/*
 * XREFs of InetDeleteCompartmentSet @ 0x1401B495C
 * Callers:
 *     TcpStopInetModule @ 0x14014DFE0 (TcpStopInetModule.c)
 *     UdpStopInetModule @ 0x140157770 (UdpStopInetModule.c)
 * Callees:
 *     <none>
 */

void __fastcall InetDeleteCompartmentSet(PRTL_DYNAMIC_HASH_TABLE *P)
{
  RtlDeleteHashTable(P[40]);
  ExFreePoolWithTag(P, 0x53436E49u);
}
