/*
 * XREFs of ?HandleShellRequestedHide@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleShellRequestedHide@AEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?IsViewShownInternal@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NI@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleShellRequestedHide(
        KeyboardHosting::TabTipAdapterPolicy *this,
        enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *a2)
{
  *(_DWORD *)a2 = 0;
  if ( KeyboardHosting::TabTipAdapterPolicy::IsViewShownInternal((RTL_SRWLOCK *)this - 2, *((_DWORD *)this + 166))
    && (!*((_BYTE *)this + 668) || *((_BYTE *)this + 607)) )
  {
    *(_DWORD *)a2 = 2;
  }
  TouchKeyboardExperienceTelemetryLogger::HandleShellRequestedHide<enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>((char *)a2);
  return 0LL;
}
