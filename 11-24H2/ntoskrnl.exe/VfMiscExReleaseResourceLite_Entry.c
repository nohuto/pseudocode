/*
 * XREFs of VfMiscExReleaseResourceLite_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscCheckResourceRelease
 */

struct _KTHREAD *__fastcall VfMiscExReleaseResourceLite_Entry(__int64 a1)
{
  return ViMiscCheckResourceRelease(*(_QWORD *)(a1 + 8), *(_QWORD *)a1);
}
