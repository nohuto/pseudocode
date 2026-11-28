/*
 * XREFs of PciBus_Stop @ 0x140054ED0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeStop @ 0x14005B7B0 (ExpressBridgeStop.c)
 *     PciCommitStateTransition @ 0x14006DD20 (PciCommitStateTransition.c)
 */

__int64 __fastcall PciBus_Stop(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a3 + 144);
  if ( v3 && *(_QWORD *)(v3 + 1008) )
    ExpressBridgeStop();
  PciCommitStateTransition(a3, 3LL);
  return 0LL;
}
