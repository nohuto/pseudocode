/*
 * XREFs of ?ReleaseOpmI2CSync@ADAPTER_DISPLAY@@QEAAXXZ
 * Callers:
 *     DxgkReleaseAdapterOpmI2CSync
 * Callees:
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::ReleaseOpmI2CSync(struct _KTHREAD **this)
{
  if ( this[50] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4194;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OpmI2CMutex.IsOwner()", 4194LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(this + 47));
}
