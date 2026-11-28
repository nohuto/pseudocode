/*
 * XREFs of ?StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1802D2DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::Diagnostics::TriggerListener::StartThread(HANDLE *this)
{
  return Microsoft::Diagnostics::TriggerListener::TriggerListenerThread(this);
}
