/*
 * XREFs of MiMarkNonPagedHiberPhasePages
 * Callers:
 *     MiMarkHotPatchesForHiberPhase
 *     MiMarkHotPatchForHiberPhase
 *     MmMarkHiberPhase
 *     MmMarkImageForHiberPhase
 * Callees:
 *     memset_0
 *     MiGetAnyMultiplexedVm
 *     MiWalkPageTables
 */

__int64 __fastcall MiMarkNonPagedHiberPhasePages(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  _DWORD v7[2]; // [rsp+20h] [rbp-C8h] BYREF
  char v8; // [rsp+29h] [rbp-BFh]
  char *AnyMultiplexedVm; // [rsp+40h] [rbp-A8h]
  __int64 v10; // [rsp+48h] [rbp-A0h]
  __int64 v11; // [rsp+50h] [rbp-98h]
  __int64 (__fastcall *v12)(); // [rsp+C8h] [rbp-20h]

  memset_0(v7, 0, 0xC0uLL);
  v7[0] = a3 | 0x2101;
  v12 = MiMarkNonPagedHiberPhasePte;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(4);
  v8 = 17;
  v10 = a1;
  v11 = a2;
  return MiWalkPageTables((__int64)v7);
}
