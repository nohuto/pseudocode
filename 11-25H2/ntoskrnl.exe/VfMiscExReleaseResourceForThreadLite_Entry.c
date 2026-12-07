/*
 * XREFs of VfMiscExReleaseResourceForThreadLite_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscCheckResourceRelease
 */

struct _KTHREAD *__fastcall VfMiscExReleaseResourceForThreadLite_Entry(__int64 a1)
{
  return ViMiscCheckResourceRelease(*(_QWORD *)(a1 + 16), *(_QWORD *)a1);
}
