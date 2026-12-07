/*
 * XREFs of ?ClearPointerListEntries@CInputManager@@SAXI@Z
 * Callers:
 *     ?Shutdown@CApplicationChannel@DirectComposition@@MEAAXXZ
 * Callees:
 *     ?RemoveAt@?$CStructDynamicArray@UPointerCaptureInfo@CInputManager@@@@QEAAXI@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _anonymous_namespace_::SGCINPUTMGRg_pInputManager_CInputManager___::operator_bool
 */

void __fastcall CInputManager::ClearPointerListEntries(int a1)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  _QWORD *UserInputMgrSessionState; // rax

  v2 = 0LL;
  if ( anonymous_namespace_::SGCINPUTMGRg_pInputManager_CInputManager___::operator_bool() )
  {
    v3 = *(_QWORD *)W32GetUserInputMgrSessionState();
    W32AcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 32), 0);
    if ( *(_DWORD *)(*(_QWORD *)W32GetUserInputMgrSessionState() + 24LL) )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)W32GetUserInputMgrSessionState() + 16LL) + 8 * v2) + 4LL) == a1 )
        {
          UserInputMgrSessionState = (_QWORD *)W32GetUserInputMgrSessionState();
          CStructDynamicArray<CInputManager::PointerCaptureInfo>::RemoveAt(*UserInputMgrSessionState + 16LL, v2);
        }
        else
        {
          v2 = (unsigned int)(v2 + 1);
        }
      }
      while ( (unsigned int)v2 < *(_DWORD *)(*(_QWORD *)W32GetUserInputMgrSessionState() + 24LL) );
    }
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(v3 + 32), 0);
  }
}
