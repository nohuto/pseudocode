/*
 * XREFs of ?HampProcessQueryFirstThreadId@@YAJPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmpSystemGetThreadId@@YAKPEAX@Z
 */

__int64 __fastcall HampProcessQueryFirstThreadId(void *a1, void *a2, _DWORD *a3)
{
  *a3 = RmpSystemGetThreadId(a2);
  return 3221226614LL;
}
