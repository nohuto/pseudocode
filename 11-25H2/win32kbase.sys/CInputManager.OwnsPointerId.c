/*
 * XREFs of ?OwnsPointerId@CInputManager@@SA_NII@Z
 * Callers:
 *     ?CapturePointer@CApplicationChannel@DirectComposition@@QEAAJIW4CapturePointerType@@I_K@Z
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _anonymous_namespace_::SGCINPUTMGRg_pInputManager_CInputManager___::operator_bool
 */

bool __fastcall CInputManager::OwnsPointerId(int a1, int a2)
{
  bool v4; // di
  __int64 v5; // rbx
  unsigned int i; // esi

  v4 = 0;
  if ( anonymous_namespace_::SGCINPUTMGRg_pInputManager_CInputManager___::operator_bool() )
  {
    v5 = *(_QWORD *)W32GetUserInputMgrSessionState();
    W32AcquirePushLockSharedEx((PULONG_PTR)(v5 + 32), 0);
    for ( i = 0; i < *(_DWORD *)(*(_QWORD *)W32GetUserInputMgrSessionState() + 24LL); ++i )
    {
      if ( **(_DWORD **)(*(_QWORD *)(*(_QWORD *)W32GetUserInputMgrSessionState() + 16LL) + 8LL * i) == a2 )
      {
        _mm_lfence();
        v4 = a1 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)W32GetUserInputMgrSessionState() + 16LL) + 8LL * i)
                             + 4LL);
        break;
      }
    }
    ExReleasePushLockSharedEx((PULONG_PTR)(v5 + 32), 0);
    KeLeaveCriticalRegion();
  }
  return v4;
}
