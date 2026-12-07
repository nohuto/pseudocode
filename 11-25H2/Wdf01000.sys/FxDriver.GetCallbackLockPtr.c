/*
 * XREFs of ?GetCallbackLockPtr@FxDriver@@UEAAPEAVFxCallbackLock@@PEAPEAVFxObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

FxCallbackLock *__fastcall FxDriver::GetCallbackLockPtr(FxDriver *this, FxCallbackMutexLock_vtbl **LockObject)
{
  if ( LockObject )
  {
    *LockObject = this->m_CallbackMutexLock.__vftable;
  }
  return *(FxCallbackLock **)&this->m_ExecutionLevel;
}
