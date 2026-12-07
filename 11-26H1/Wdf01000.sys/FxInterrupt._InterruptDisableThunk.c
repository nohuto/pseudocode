/*
 * XREFs of ?_InterruptDisableThunk@FxInterrupt@@CAEPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InterruptDisableInvokeCallback@FxInterrupt@@AEAAJXZ
 */

unsigned __int8 __fastcall FxInterrupt::_InterruptDisableThunk(FxInterrupt **SyncContext)
{
  *((_DWORD *)SyncContext + 2) = FxInterrupt::InterruptDisableInvokeCallback(*SyncContext);
  return 1;
}
