/*
 * XREFs of WfpReinjectTunnelPacketFL @ 0x1400CF70C
 * Callers:
 *     WfpReinjectTunnelPacket @ 0x1400CF6E8 (WfpReinjectTunnelPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IppInspectForwardedPacket @ 0x1400527B0 (IppInspectForwardedPacket.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1400CB57C (WfpRaiseIrqlToDispatchLevel.c)
 *     WfpLowerIrqlFromDispatchLevel @ 0x1400CB5E0 (WfpLowerIrqlFromDispatchLevel.c)
 *     IppInspectInjectForward @ 0x1400CF850 (IppInspectInjectForward.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpReinjectTunnelPacketFL(__int64 a1)
{
  unsigned int v2; // edi
  char v3; // r14
  KIRQL v4; // si
  int v5; // eax
  __int64 v6; // rcx
  int v7; // r9d
  _DWORD **v9[12]; // [rsp+38h] [rbp-9h] BYREF

  v2 = 0;
  memset(v9, 0, 0x58uLL);
  v3 = 0;
  v9[0] = *(_DWORD ***)(a1 + 136);
  v4 = 0;
  LODWORD(v9[1]) = *(_DWORD *)(a1 + 144);
  BYTE4(v9[1]) = *(_BYTE *)(a1 + 164);
  v9[2] = *(_DWORD ***)(a1 + 152);
  LODWORD(v9[3]) = *(_DWORD *)(a1 + 160);
  BYTE4(v9[3]) = *(_BYTE *)(a1 + 165);
  v9[4] = (_DWORD **)(a1 + 166);
  v9[5] = (_DWORD **)(a1 + 52);
  LODWORD(v9[6]) = *(_DWORD *)(a1 + 184);
  v9[7] = *(_DWORD ***)a1;
  v9[8] = *(_DWORD ***)(a1 + 72);
  if ( KeGetCurrentIrql() != 2 )
  {
    v4 = WfpRaiseIrqlToDispatchLevel();
    v3 = 1;
  }
  v5 = IppInspectForwardedPacket(*(_DWORD *)(a1 + 48), v9);
  if ( v5 )
  {
    if ( v5 != 3 )
      v2 = WfpReportSysErrorAsNtStatus(v6, (int)"WfpReinjectTunnelPacketFL", -1073741285);
  }
  else
  {
    LOBYTE(v7) = 1;
    IppInspectInjectForward(
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 80),
      *(_DWORD *)(*(_QWORD *)(a1 + 152) + 8LL),
      v7,
      *(_QWORD *)(a1 + 72));
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( v3 )
    WfpLowerIrqlFromDispatchLevel(v4);
  return v2;
}
