/*
 * XREFs of ?s_DXModeWNFCallback@CVisibilityOverride@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessOverride@CVisibilityOverride@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVisibilityOverride::s_DXModeWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        RTL_SRWLOCK *CallbackContext)
{
  RTL_SRWLOCK *v5; // rdi

  v5 = CallbackContext + 9;
  AcquireSRWLockExclusive(CallbackContext + 9);
  CVisibilityOverride::_ProcessOverride((CVisibilityOverride *)CallbackContext);
  if ( v5 )
  {
    ReleaseSRWLockExclusive(v5);
  }
  return 0LL;
}
