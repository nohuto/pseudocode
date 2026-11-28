/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180241A5D
 * Callers:
 *     IsNetpDomainJoinLicensingCheckPresent @ 0x18023BB24 (IsNetpDomainJoinLicensingCheckPresent.c)
 *     IsComCtl32Present @ 0x18024115C (IsComCtl32Present.c)
 *     IsTriggerStorageCleanupPresent @ 0x1802417B4 (IsTriggerStorageCleanupPresent.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x180245A10 (IsPolicyManager_GetPolicyPresent.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x180245A64 (IsSHELL32_SHIsVirtualDevicePresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
