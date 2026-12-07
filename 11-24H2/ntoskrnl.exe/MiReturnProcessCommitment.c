/*
 * XREFs of MiReturnProcessCommitment
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiChargeFullProcessCommitment
 *     MiCleanProcessPhysicalPages
 *     NtFreeUserPhysicalPages
 * Callees:
 *     <none>
 */

void __fastcall MiReturnProcessCommitment(__int64 a1, __int64 a2)
{
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 984), -a2);
}
