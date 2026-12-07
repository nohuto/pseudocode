/*
 * XREFs of ?FreeHandle@DXGGLOBAL@@QEAAXI@Z
 * Callers:
 *     ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 *     ?DestroyCoreAllocations@DXGSHAREDRESOURCE@@QEAAXPEAPEAXI@Z
 *     ?DestroyGlobal@DXGKEYEDMUTEX@@QEAAXXZ
 * Callees:
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::FreeHandle(struct _KTHREAD **this, unsigned int a2)
{
  if ( this[39] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1677;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ShareMutex.IsOwner()", 1677LL, 0LL, 0LL, 0LL, 0LL);
  }
  HMGRTABLE::FreeHandle((HMGRTABLE *)(this + 42), a2);
}
