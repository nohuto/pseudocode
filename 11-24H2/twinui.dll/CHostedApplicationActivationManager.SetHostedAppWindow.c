/*
 * XREFs of ?SetHostedAppWindow@CHostedApplicationActivationManager@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAppWindow@CHostedApplicationActivationManager@@UEAAJJ@Z
 */

__int64 __fastcall CHostedApplicationActivationManager::SetHostedAppWindow(
        CHostedApplicationActivationManager *this,
        HWND a2)
{
  return CHostedApplicationActivationManager::SetAppWindow(
           (CHostedApplicationActivationManager *)((char *)this + 8),
           (int)a2);
}
