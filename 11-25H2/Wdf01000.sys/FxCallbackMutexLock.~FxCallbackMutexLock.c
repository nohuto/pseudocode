/*
 * XREFs of ??1FxCallbackMutexLock@@UEAA@XZ
 * Callers:
 *     ??1FxDriver@@UEAA@XZ
 *     ??1FxIoQueue@@UEAA@XZ
 *     ??_GFxCallbackMutexLock@@UEAAPEAXI@Z
 * Callees:
 *     ??_GFxVerifierLock@@QEAAPEAXI@Z
 */

void __fastcall FxCallbackMutexLock::~FxCallbackMutexLock(FxCallbackMutexLock *this)
{
  FxVerifierLock *m_Verifier; // rcx

  this->__vftable = (FxCallbackMutexLock_vtbl *)FxCallbackMutexLock::`vftable';
  m_Verifier = this->m_Verifier;
  if ( m_Verifier )
  {
    FxVerifierLock::`scalar deleting destructor'(m_Verifier);
  }
  this->m_Lock.m_DbgFlagIsInitialized = 0;
  this->__vftable = (FxCallbackMutexLock_vtbl *)FxCallbackLock::`vftable';
}
