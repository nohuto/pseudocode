/*
 * XREFs of RaidAdapterDeviceReady
 * Callers:
 *     RaidAdapterDeferredRoutine
 * Callees:
 *     RaidAdapterFindUnit
 *     RaidUnitRestartQueue
 *     WPP_SF_DDD
 */

void __fastcall RaidAdapterDeviceReady(__int64 a1, int a2)
{
  unsigned __int8 v2; // bl
  __int64 *Unit; // rax
  __int64 v4; // rdi
  LONG *v5; // rbx
  KIRQL v6; // al

  v2 = a2;
  Unit = RaidAdapterFindUnit(a1, a2);
  v4 = (__int64)Unit;
  if ( Unit )
  {
    v5 = (LONG *)(Unit + 99);
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)Unit + 198);
    *(_DWORD *)(v4 + 748) = 0;
    ExReleaseSpinLockExclusive(v5, v6);
    RaidUnitRestartQueue(v4, 0);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      0x34u,
      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
      v2,
      BYTE1(a2),
      BYTE2(a2));
  }
}
