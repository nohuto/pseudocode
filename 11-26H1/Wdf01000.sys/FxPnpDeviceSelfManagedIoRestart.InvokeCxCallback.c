/*
 * XREFs of ?InvokeCxCallback@FxPnpDeviceSelfManagedIoRestart@@MEAAJPEAVFxCxPnpPowerCallbackContext@@W4FxCxInvokeCallbackSubType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_sqqd
 */

__int64 __fastcall FxPnpDeviceSelfManagedIoRestart::InvokeCxCallback(
        FxPnpDeviceSelfManagedIoRestart *this,
        FxCxPnpPowerCallbackContext::<unnamed_type_u> *Context,
        FxCxInvokeCallbackSubType PrePost)
{
  FxCxPnpPowerCallbackContext::<unnamed_type_u> *p_PostCallback; // r9
  int v6; // ebx
  unsigned __int16 v8; // r9
  const char *_a3; // rdx
  const _GUID *v10; // [rsp+20h] [rbp-38h]

  p_PostCallback = Context;
  if ( LOBYTE(Context->Generic.PreCallback) == 3 )
  {
    if ( PrePost )
    {
      p_PostCallback = (FxCxPnpPowerCallbackContext::<unnamed_type_u> *)&Context->SmIoRestartEx.PostCallback;
    }
    v6 = ((__int64 (__fastcall *)(WDFDEVICE__ *))p_PostCallback->Generic.PostCallback)(this->m_Device);
    if ( v6 >= 0 )
    {
      return (unsigned int)v6;
    }
    v8 = 26;
LABEL_10:
    _a3 = "Pre";
    if ( PrePost )
    {
      _a3 = "Post";
    }
    WPP_IFR_SF_sqqd(
      this->m_PkgPnp->m_Globals,
      4u,
      (unsigned int)"Post",
      v8,
      v10,
      _a3,
      this->m_Device,
      this->m_PkgPnp->m_DeviceBase->m_DeviceObject.m_DeviceObject,
      v6);
    return (unsigned int)v6;
  }
  if ( PrePost )
  {
    p_PostCallback = (FxCxPnpPowerCallbackContext::<unnamed_type_u> *)&Context->SmIoRestartEx.PostCallback;
  }
  v6 = ((__int64 (__fastcall *)(WDFDEVICE__ *, _QWORD))p_PostCallback->Generic.PostCallback)(
         this->m_Device,
         this->m_PkgPnp->m_DevicePowerState);
  if ( v6 < 0 )
  {
    v8 = 27;
    goto LABEL_10;
  }
  return (unsigned int)v6;
}
