/*
 * XREFs of ExAreApcsDisabledForThread
 * Callers:
 *     ExAcquireFastResourceShared
 * Callees:
 *     <none>
 */

bool __fastcall ExAreApcsDisabledForThread(char a1, struct _KTHREAD *a2)
{
  return a1 || (a2->MiscFlags & 0x400) != 0 || a2->WaitBlock[3].SpareLong != 0;
}
