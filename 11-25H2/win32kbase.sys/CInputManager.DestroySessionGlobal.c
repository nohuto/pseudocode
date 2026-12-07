/*
 * XREFs of ?DestroySessionGlobal@CInputManager@@SAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInputManager@@QEAAPEAXI@Z
 */

void CInputManager::DestroySessionGlobal(void)
{
  char **UserInputMgrSessionState; // rbx

  UserInputMgrSessionState = (char **)W32GetUserInputMgrSessionState();
  if ( *UserInputMgrSessionState )
  {
    CInputManager::`scalar deleting destructor'(*UserInputMgrSessionState);
    *UserInputMgrSessionState = 0LL;
  }
}
