/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18023E37D
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x180238434 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsComCtl32Present @ 0x18023DA7C (IsComCtl32Present.c)
 *     IsTriggerStorageCleanupPresent @ 0x18023E0D4 (IsTriggerStorageCleanupPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x180242330 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x180242384 (IsSHELL32_SHIsVirtualDevicePresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
