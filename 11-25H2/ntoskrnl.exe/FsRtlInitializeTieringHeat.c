/*
 * XREFs of FsRtlInitializeTieringHeat
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeResourceLite
 */

NTSTATUS FsRtlInitializeTieringHeat()
{
  qword_140F8F2A8 = (__int64)&FsRtlTieringHeatData;
  FsRtlTieringHeatData = &FsRtlTieringHeatData;
  return ExInitializeResourceLite(&stru_140F8F2B0);
}
