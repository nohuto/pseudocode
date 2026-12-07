/*
 * XREFs of ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1PEA_K@Z
 */

__int64 __fastcall HostedApplicationExperienceManager::ActivateApplication(
        HostedApplicationExperienceManager *this,
        char *a2,
        void **a3,
        struct IUnknown *a4,
        struct IHostedApplicationActivationManagerPrivateCallbacks *a5,
        struct IInspectable *a6)
{
  return HostedApplicationExperienceManager::ActivateApplicationWithOptions(
           (volatile signed __int32 *)this - 30,
           a2,
           a3,
           a4,
           (struct IUnknown *)a5,
           a6 != 0LL ? 8 : 0,
           (struct IUnknown *)a6,
           0LL);
}
