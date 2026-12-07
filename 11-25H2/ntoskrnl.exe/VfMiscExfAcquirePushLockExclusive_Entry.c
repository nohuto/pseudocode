/*
 * XREFs of VfMiscExfAcquirePushLockExclusive_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscExCheckAPCsDisabled
 */

unsigned __int8 __fastcall VfMiscExfAcquirePushLockExclusive_Entry(__int64 a1)
{
  return ViMiscExCheckAPCsDisabled(0xEAuLL, *(_QWORD *)(a1 + 8), *(_QWORD *)a1);
}
