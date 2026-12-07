/*
 * XREFs of ?IS_USERCRIT_NOTOWNED_AT_ALL@@YA_NXZ
 * Callers:
 *     RIMAddToActiveDevices
 *     RIMFreeSpecificDev
 *     rimHandleAnyPnpRemovePendingDevices
 *     rimProcessHidInput
 *     RIMRemoveFromActiveDevices
 * Callees:
 *     <none>
 */

bool IS_USERCRIT_NOTOWNED_AT_ALL(void)
{
  return (*(_DWORD *)(PsGetCurrentThreadWin32Thread() + 24) & 0xC) == 0;
}
