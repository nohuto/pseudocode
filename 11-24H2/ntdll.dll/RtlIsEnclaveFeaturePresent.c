/*
 * XREFs of RtlIsEnclaveFeaturePresent
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsEnclaveFeaturePresent(ULONG FeatureMask)
{
  unsigned int v1; // eax

  v1 = SharedUserData.EnclaveFeatureMask[(unsigned __int64)FeatureMask >> 8];
  return _bittest((const int *)&v1, FeatureMask & 0x1F);
}
