/*
 * XREFs of ?s_HoloShellWNFCallback@CVisibilityOverride@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessOverride@CVisibilityOverride@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVisibilityOverride::s_HoloShellWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        RTL_SRWLOCK *CallbackContext,
        int *Buffer,
        ULONG Length)
{
  char v7; // bl
  int v8; // esi

  v7 = 0;
  if ( !Buffer || Length != 4 )
  {
    return 2147549183LL;
  }
  v8 = *Buffer;
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&Buffer, CallbackContext + 9);
  if ( !v8 || v8 == 5 )
  {
    v7 = 1;
  }
  LOBYTE(CallbackContext[11].Ptr) = v7;
  CVisibilityOverride::_ProcessOverride((CVisibilityOverride *)CallbackContext);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&Buffer);
  return 0LL;
}
