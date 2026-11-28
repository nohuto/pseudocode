/*
 * XREFs of IppCreateNeighbor @ 0x14000E304
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x14000DD00 (IppFindOrCreateNeighborAtDpc.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14000DFE0 (IppFindOrCreateNeighborUnderLock.c)
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppCreateAndInitializeNeighbor @ 0x1400D3E64 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     TtInitializeTimer @ 0x1400475E0 (TtInitializeTimer.c)
 */

__int64 __fastcall IppCreateNeighbor(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rdx
  __int64 Pool2; // rax
  __int64 v5; // r8
  __int64 v6; // rbx

  v1 = 1651389513LL;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( *(_WORD *)(v3 + 28) != 2 )
    v1 = 1651390025LL;
  Pool2 = ExAllocatePool2(72LL, *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL) + 200LL, v1);
  v6 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1701736521;
    *(_QWORD *)(Pool2 + 8) = a1;
    TtInitializeTimer(Pool2 + 112);
    *(_QWORD *)(v6 + 160) = v6 + 152;
    *(_QWORD *)(v6 + 152) = v6 + 152;
    *(_DWORD *)(v6 + 28) = 7;
  }
  else if ( byte_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v5,
      L"neighbor (IPNG)");
  }
  return v6;
}
