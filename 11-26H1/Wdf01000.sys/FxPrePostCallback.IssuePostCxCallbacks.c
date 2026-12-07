/*
 * XREFs of ?IssuePostCxCallbacks@FxPrePostCallback@@QEAAJPEAVFxDevice@@@Z
 * Callers:
 *     ?InvokeStateful@FxPrePostCallback@@QEAAJPEAW4FxCxCallbackProgress@@W4FxCxCallbackCleanupAction@@@Z
 *     ?InvokeStateless@FxPrePostCallback@@QEAAJXZ
 * Callees:
 *     ?GetCxPnpPowerCallbackContexts@FxCxDeviceInfo@@QEAAPEAVFxCxPnpPowerCallbackContext@@W4FxCxCallbackType@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxPrePostCallback::IssuePostCxCallbacks(FxPrePostCallback *this, FxDevice *Device)
{
  _LIST_ENTRY *p_m_CxDeviceInfoListHead; // rsi
  int v3; // edi
  FxCxDeviceInfo *Flink; // rbx
  FxCxPnpPowerCallbackContext *CxPnpPowerCallbackContexts; // rax
  __int64 v7; // r8
  FxCxDeviceInfo *v8; // rcx
  int v10; // eax

  p_m_CxDeviceInfoListHead = &Device->m_CxDeviceInfoListHead;
  v3 = 0;
  Flink = (FxCxDeviceInfo *)Device->m_CxDeviceInfoListHead.Flink;
  if ( Flink != (FxCxDeviceInfo *)&Device->m_CxDeviceInfoListHead && Flink )
  {
    do
    {
      CxPnpPowerCallbackContexts = FxCxDeviceInfo::GetCxPnpPowerCallbackContexts(Flink, this->m_CallbackType);
      if ( CxPnpPowerCallbackContexts )
      {
        if ( CxPnpPowerCallbackContexts->u.Generic.PostCallback )
        {
          LOBYTE(v7) = 1;
          v10 = this->InvokeCxCallback(this, CxPnpPowerCallbackContexts, (FxCxInvokeCallbackSubType)v7);
          if ( v3 >= 0 )
          {
            v3 = v10;
          }
        }
      }
      v8 = (FxCxDeviceInfo *)Flink->ListEntry.Flink;
      Flink = v8;
    }
    while ( v8 != (FxCxDeviceInfo *)p_m_CxDeviceInfoListHead && v8 );
  }
  return (unsigned int)v3;
}
