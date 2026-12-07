/*
 * XREFs of CRM_REGISTRATION_CONTEXT_HANDLE_TYPE_rundown
 * Callers:
 *     <none>
 * Callees:
 *     CrmSrvUnregister
 */

// attributes: thunk
int __fastcall CRM_REGISTRATION_CONTEXT_HANDLE_TYPE_rundown(PRTL_SRWLOCK SRWLock)
{
  return CrmSrvUnregister(SRWLock);
}
