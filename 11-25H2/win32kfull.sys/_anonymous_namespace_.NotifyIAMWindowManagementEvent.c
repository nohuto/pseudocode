/*
 * XREFs of _anonymous_namespace_::NotifyIAMWindowManagementEvent
 * Callers:
 *     ?TrackedWindowTrackingInfo@NotifyShell@@YAXPEAUtagWND@@QEBUtagMINMAXINFO@@@Z
 *     _anonymous_namespace_::NotifyShellSimplePayload
 *     _anonymous_namespace_::NotifyShellWindowPosChangedCommon
 * Callees:
 *     ?IsThreadHung@@YA_NPEBUtagTHREADINFO@@@Z
 *     ?SendNotifyMessageAlways@@YA_NPEAUtagWND@@I_K_JW4SNMAOptions@@@Z
 *     _anonymous_namespace_::ResolveWindowManagementTargetWindow
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 */

bool __fastcall anonymous_namespace_::NotifyIAMWindowManagementEvent(__int64 a1, int a2)
{
  struct tagWND *v4; // rax
  __int64 v5; // rdx
  struct tagWND *v6; // rdi

  v4 = anonymous_namespace_::ResolveWindowManagementTargetWindow(a2);
  v6 = v4;
  if ( v4 )
  {
    if ( !IsThreadHung(*((const struct tagTHREADINFO **)v4 + 2), v5) )
    {
      return SendNotifyMessageAlways(v6, 0x342u, 0LL, a1, 3u);
    }
    if ( !a2 )
    {
      anonymous_namespace_::SeverWindowManagementConnectionToShell();
    }
  }
  return 0;
}
