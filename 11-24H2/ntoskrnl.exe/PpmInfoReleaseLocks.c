/*
 * XREFs of PpmInfoReleaseLocks
 * Callers:
 *     PpmInfoApplySettingUpdate
 *     PpmSetProfilePolicySetting
 * Callees:
 *     PopReleaseRwLock
 *     PpmReleaseLock
 */

LONG __fastcall PpmInfoReleaseLocks(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 37) & 1) != 0 )
  {
    return PpmReleaseLock(&PpmPerfPolicyLock);
  }
  else
  {
    return PopReleaseRwLock((UNICODE_STRING *)&PpmIdlePolicyLock);
  }
}
