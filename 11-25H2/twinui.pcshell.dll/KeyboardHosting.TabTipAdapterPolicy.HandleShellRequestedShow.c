/*
 * XREFs of ?HandleShellRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAW4ShellRequestType@2Shell@68@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleShellRequestedShow@AEAU?$atomic@_N@std@@AEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@_N@std@@AEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleShellRequestedShow(_BYTE *a1, int a2, char *a3)
{
  *(_DWORD *)a3 = 0;
  if ( a2 || a1[669] && !a1[607] && !a1[642] )
  {
    *(_DWORD *)a3 = 1;
  }
  TouchKeyboardExperienceTelemetryLogger::HandleShellRequestedShow<std::atomic<bool> &,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
    a1 + 669,
    a3);
  return 0LL;
}
