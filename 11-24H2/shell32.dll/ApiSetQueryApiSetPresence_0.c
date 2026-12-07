/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     IsComCtl32Present
 *     IsNetpDomainJoinLicensingCheckPresent
 *     IsPolicyManager_GetPolicyPresent
 *     IsSHELL32_SHIsVirtualDevicePresent
 *     IsTriggerStorageCleanupPresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
