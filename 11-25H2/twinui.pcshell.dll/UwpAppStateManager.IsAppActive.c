/*
 * XREFs of ?IsAppActive@UwpAppStateManager@@UEAA_NPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasRegisteredView@UwpAppStateManager@@AEAA_NPEBG_N@Z
 */

char __fastcall UwpAppStateManager::IsAppActive(UwpAppStateManager *this, char *a2)
{
  return UwpAppStateManager::HasRegisteredView(this, a2, 1);
}
