/*
 * XREFs of CmpGetVolumeClusterSizeCompletion
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 */

__int64 __fastcall CmpGetVolumeClusterSizeCompletion(__int64 a1, __int64 a2, _KEVENT *a3)
{
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}
