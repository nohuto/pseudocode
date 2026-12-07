/*
 * XREFs of FsRtlInitializeDedupChange
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeResourceLite
 */

NTSTATUS FsRtlInitializeDedupChange()
{
  qword_140F8F308 = (__int64)&FsRtlDedupChangeData;
  FsRtlDedupChangeData = &FsRtlDedupChangeData;
  return ExInitializeResourceLite(&Resource);
}
