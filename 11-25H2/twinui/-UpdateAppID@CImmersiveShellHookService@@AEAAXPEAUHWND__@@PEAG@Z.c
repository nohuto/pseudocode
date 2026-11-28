/*
 * XREFs of ?UpdateAppID@CImmersiveShellHookService@@AEAAXPEAUHWND__@@PEAG@Z @ 0x18000F98C
 * Callers:
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x18000FAC0 (CEventSource_IImmersiveWindowMessageNotificationInternal_--s_CallSinksAdaptor__lambda_9411c54119.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18000FC60 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveShellHookService::UpdateAppID(
        CImmersiveShellHookService *this,
        HWND a2,
        unsigned __int16 *a3)
{
  (*(void (__fastcall **)(_QWORD, HWND, unsigned __int16 *))(**((_QWORD **)this + 30) + 56LL))(
    *((_QWORD *)this + 30),
    a2,
    a3);
}
