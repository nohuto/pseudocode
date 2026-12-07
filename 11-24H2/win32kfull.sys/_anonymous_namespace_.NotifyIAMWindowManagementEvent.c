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

bool __fastcall anonymous_namespace_::NotifyIAMWindowManagementEvent(__int64 a1, __int64 a2)
{
  int v3; // ebx
  struct tagWND *v4; // rax
  AtomicExecutionCheck *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = a2;
  v4 = anonymous_namespace_::ResolveWindowManagementTargetWindow((unsigned int)a2, a2);
  v5 = v4;
  if ( v4 )
  {
    if ( !IsThreadHung(*((const struct tagTHREADINFO **)v4 + 2)) )
    {
      return SendNotifyMessageAlways(v5, 0x342u, 0LL, a1, 3u);
    }
    if ( !v3 )
    {
      anonymous_namespace_::SeverWindowManagementConnectionToShell(v7, v6);
    }
  }
  return 0;
}
