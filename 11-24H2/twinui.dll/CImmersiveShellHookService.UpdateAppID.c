/*
 * XREFs of ?UpdateAppID@CImmersiveShellHookService@@AEAAXPEAUHWND__@@PEAG@Z
 * Callers:
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
