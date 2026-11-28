/*
 * XREFs of ?set@?$bitset@$0EA@@std@@QEAAAEAV12@_K_N@Z @ 0x18024E478
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B2E04 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180243090 (-CaptureRegionPolicies@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180243970 (-CaptureWinREComplianceState@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18024B464 (-ReadComplianceFromMainOsHive@LifetimeManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027BB20 (--0RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027BF08 (-CheckForRegionChange@RegionMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Xran@?$bitset@$0EA@@std@@CAXXZ @ 0x1801F58C0 (-_Xran@-$bitset@$0EA@@std@@CAXXZ.c)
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
    std::bitset<64>::_Xran();
    JUMPOUT(0x18024E4BCLL);
  }
  v5 = a2 >> 6;
  v6 = 1LL << v3;
  v7 = *(_QWORD *)(a1 + 8 * v5);
  if ( a3 )
    v8 = v6 | v7;
  else
    v8 = ~v6 & v7;
  *(_QWORD *)(a1 + 8 * v5) = v8;
  return a1;
}
