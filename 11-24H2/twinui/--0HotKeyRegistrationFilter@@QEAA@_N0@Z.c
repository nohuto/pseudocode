/*
 * XREFs of ??0HotKeyRegistrationFilter@@QEAA@_N0@Z @ 0x1800C0568
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800ED4B0 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     <none>
 */

HotKeyRegistrationFilter *__fastcall HotKeyRegistrationFilter::HotKeyRegistrationFilter(
        HotKeyRegistrationFilter *this,
        char a2,
        char a3)
{
  int v3; // eax

  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &HotKeyRegistrationFilter::`vftable';
  v3 = 0;
  if ( a2 )
  {
    v3 = 4;
    *((_DWORD *)this + 2) = 4;
  }
  if ( a3 )
    *((_DWORD *)this + 2) = v3 | 8;
  return this;
}
