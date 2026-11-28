/*
 * XREFs of ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x1801F8B98
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180163484 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ECBCC (-CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801ED4BC (-CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F5864 (-ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802366E8 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x180236AC8 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAAA8 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

__int64 __fastcall std::bitset<64>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  char v3; // al
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = a2;
  if ( a2 >= 0x40 )
  {
    std::bitset<11>::_Xran();
    JUMPOUT(0x1801F8BDFLL);
  }
  v5 = a2 >> 6;
  v6 = 1LL << (v3 & 0x3F);
  v7 = *(_QWORD *)(a1 + 8 * v5);
  if ( a3 )
    v8 = v6 | v7;
  else
    v8 = ~v6 & v7;
  *(_QWORD *)(a1 + 8 * v5) = v8;
  return a1;
}
