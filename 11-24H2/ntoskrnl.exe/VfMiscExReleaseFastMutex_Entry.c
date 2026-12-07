/*
 * XREFs of VfMiscExReleaseFastMutex_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscExCheckAPCsDisabled
 */

unsigned __int8 __fastcall VfMiscExReleaseFastMutex_Entry(__int64 a1)
{
  return ViMiscExCheckAPCsDisabled(0x34uLL, *(_QWORD *)(a1 + 8), *(_QWORD *)a1);
}
