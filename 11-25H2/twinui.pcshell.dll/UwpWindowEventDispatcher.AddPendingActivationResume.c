/*
 * XREFs of ?AddPendingActivationResume@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@AEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIActivationRequestedEventArgs@WindowManagement@ApplicationModel@56@@Z
 * Callees:
 *     ?AddPendingActivationResumeWithLock@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall UwpWindowEventDispatcher::AddPendingActivationResume(
        RTL_SRWLOCK *a1,
        UwpWindowWrapperBase *a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v6; // rbp

  v6 = a1 + 61;
  AcquireSRWLockExclusive(a1 + 61);
  UwpWindowEventDispatcher::AddPendingActivationResumeWithLock((__int64)a1, a2, a3);
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
}
