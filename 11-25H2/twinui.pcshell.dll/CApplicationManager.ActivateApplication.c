/*
 * XREFs of ?ActivateApplication@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@W4IAM_ACTIVATE_APPLICATION_OPTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationInternal@CApplicationManager@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAUIImmersiveApplication@@@Z
 */

__int64 __fastcall CApplicationManager::ActivateApplication(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3),
        unsigned int a3)
{
  return CApplicationManager::ActivateApplicationInternal(a1 + 88, a3, a2);
}
