/*
 * XREFs of PopFxNotifySystemStateTransition
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall PopFxNotifySystemStateTransition(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  _POP_FX_DEVICE *FxDevice; // r9
  _POP_FX_PLUGIN *Plugin; // rax

  FxDevice = a1->PowerState.FxDevice;
  if ( FxDevice )
  {
    Plugin = FxDevice->Plugin;
    if ( Plugin )
    {
      if ( Plugin->AcceptProcessorNotification )
      {
        guard_dispatch_icall_no_overrides(FxDevice->PluginHandle);
      }
    }
  }
}
