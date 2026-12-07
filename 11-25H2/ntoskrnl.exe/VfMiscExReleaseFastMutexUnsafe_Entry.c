/*
 * XREFs of VfMiscExReleaseFastMutexUnsafe_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscExCheckAPCsDisabled
 */

unsigned __int8 __fastcall VfMiscExReleaseFastMutexUnsafe_Entry(__int64 a1)
{
  return ViMiscExCheckAPCsDisabled(0x3AuLL, *(_QWORD *)(a1 + 8), *(_QWORD *)a1);
}
