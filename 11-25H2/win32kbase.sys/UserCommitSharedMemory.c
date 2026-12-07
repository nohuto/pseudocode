/*
 * XREFs of UserCommitSharedMemory
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserCommitSharedMemory(__int64 a1, __int64 *a2, _QWORD *a3)
{
  return MmCommitSessionMappedView(*a2, *a3);
}
