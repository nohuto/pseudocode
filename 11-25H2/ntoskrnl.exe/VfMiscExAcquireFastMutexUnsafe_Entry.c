/*
 * XREFs of VfMiscExAcquireFastMutexUnsafe_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscExCheckAPCsDisabled
 */

unsigned __int8 __fastcall VfMiscExAcquireFastMutexUnsafe_Entry(__int64 a1)
{
  return ViMiscExCheckAPCsDisabled(0x39uLL, *(_QWORD *)(a1 + 8), *(_QWORD *)a1);
}
