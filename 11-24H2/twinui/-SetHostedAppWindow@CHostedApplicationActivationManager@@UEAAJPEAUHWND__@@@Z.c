/*
 * XREFs of ?SetHostedAppWindow@CHostedApplicationActivationManager@@UEAAJPEAUHWND__@@@Z @ 0x18014E430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::SetHostedAppWindow(
        CHostedApplicationActivationManager *this,
        HWND a2)
{
  return CHostedApplicationActivationManager::SetAppWindow(
           (CHostedApplicationActivationManager *)((char *)this + 8),
           (int)a2);
}
