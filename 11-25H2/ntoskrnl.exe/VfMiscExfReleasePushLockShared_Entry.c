/*
 * XREFs of VfMiscExfReleasePushLockShared_Entry
 * Callers:
 *     <none>
 * Callees:
 *     ViMiscExCheckAPCsDisabled
 */

unsigned __int8 __fastcall VfMiscExfReleasePushLockShared_Entry(__int64 a1)
{
  return ViMiscExCheckAPCsDisabled(0xEBuLL, *(_QWORD *)(a1 + 8), *(_QWORD *)a1);
}
