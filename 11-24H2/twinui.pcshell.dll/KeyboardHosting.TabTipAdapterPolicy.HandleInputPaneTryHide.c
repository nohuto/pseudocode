/*
 * XREFs of ?HandleInputPaneTryHide@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIPEAW4ShellRequestType@2Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleInputPaneTryHide@AEAIAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 *     ?IsViewShownInternal@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NI@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleInputPaneTryHide(
        KeyboardHosting::TabTipAdapterPolicy *this,
        int a2,
        enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType *a3)
{
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *(_DWORD *)a3 = 0;
  if ( KeyboardHosting::TabTipAdapterPolicy::IsViewShownInternal((RTL_SRWLOCK *)this, *((_DWORD *)this + 170))
    && *((_DWORD *)this + 163) != 512
    && !*((_BYTE *)this + 684) )
  {
    *(_DWORD *)a3 = 2;
  }
  TouchKeyboardExperienceTelemetryLogger::HandleInputPaneTryHide<unsigned int &,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
    &v6,
    (char *)a3);
  return 0LL;
}
