/*
 * XREFs of ?ModernDDAWnfCallback@CDesktopManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDesktopManager::ModernDDAWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        void (__fastcall ***CallbackContext)(_QWORD, const void *, PWNF_TYPE_ID),
        const void *Buffer,
        ULONG Length)
{
  if ( Length == 392 && CallbackContext )
  {
    (**CallbackContext)(CallbackContext, Buffer, TypeId);
  }
  return 0LL;
}
