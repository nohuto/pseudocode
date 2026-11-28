/*
 * XREFs of ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x180151C70
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180151CA8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::ActivateApplicationForDesigner(
        HostedApplicationExperienceManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IInspectable *a4,
        struct IHostedApplicationActivationManagerPrivateCallbacks *a5)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (char *)this - 120,
           a2,
           a3,
           a4,
           a5,
           16,
           0LL,
           0LL);
}
