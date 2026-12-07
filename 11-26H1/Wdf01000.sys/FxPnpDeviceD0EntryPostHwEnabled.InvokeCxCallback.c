/*
 * XREFs of ?InvokeCxCallback@FxPnpDeviceD0EntryPostHwEnabled@@MEAAJPEAVFxCxPnpPowerCallbackContext@@W4FxCxInvokeCallbackSubType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_sqqLd
 */

__int64 __fastcall FxPnpDeviceD0EntryPostHwEnabled::InvokeCxCallback(
        FxPnpDeviceD0EntryPostHwEnabled *this,
        FxCxPnpPowerCallbackContext *Context,
        FxCxInvokeCallbackSubType PrePost)
{
  int flags; // ebx
  const char *_a4; // r8
  const _GUID *v8; // [rsp+20h] [rbp-38h]

  flags = (*(__int64 (__fastcall **)(WDFDEVICE__ *, _QWORD))((char *)&Context->u.Generic.PreCallback
                                                           + (PrePost != FxCxInvokePreCallback ? 8 : 0)))(
            this->m_Device,
            (unsigned int)this->m_PreviousState);
  if ( flags < 0 )
  {
    _a4 = "Pre";
    if ( PrePost )
    {
      _a4 = "Post";
    }
    WPP_IFR_SF_sqqLd(
      this->m_PkgPnp->m_Globals,
      (unsigned __int8)this->m_PkgPnp->m_DeviceBase,
      (unsigned int)_a4,
      0xCu,
      v8,
      _a4,
      this->m_Device,
      this->m_PkgPnp->m_DeviceBase->m_DeviceObject.m_DeviceObject,
      this->m_PreviousState,
      flags);
  }
  return (unsigned int)flags;
}
