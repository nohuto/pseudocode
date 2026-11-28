/*
 * XREFs of ?ActivateForCoreApplicationBridge@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@PEA_K@Z @ 0x180152100
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z @ 0x180151CA8 (-ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@.c)
 */

__int64 __fastcall HostedApplicationExperienceManager::ActivateForCoreApplicationBridge(
        HostedApplicationExperienceManager *this,
        char *a2,
        void **a3,
        struct IUnknown *a4,
        struct IHostedApplicationActivationManagerPrivateCallbacks *a5,
        unsigned __int64 *a6)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (volatile signed __int32 *)this - 30,
           a2,
           a3,
           a4,
           (struct IUnknown *)a5,
           96,
           0LL,
           (__int64 *)a6);
}
