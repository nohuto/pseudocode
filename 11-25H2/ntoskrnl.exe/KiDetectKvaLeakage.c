/*
 * XREFs of KiDetectKvaLeakage
 * Callers:
 *     KiSetFeatureBits
 * Callees:
 *     KiDetectHardwareSpecControlFeatures
 *     KiIsBranchConfusionMitigationDesired
 *     KiIsBranchConfusionMitigationSupported
 *     KiIsTsaMitigationDesired
 *     KiIsTsaMitigationSupported
 *     SpcDetectKvaLeakage
 */

unsigned __int64 __fastcall KiDetectKvaLeakage(__int64 a1)
{
  char v1; // si
  __int64 v3; // rcx
  bool v4; // bl
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+50h] [rbp+8h]

  BYTE1(v8) = 0;
  HIBYTE(v8) = KiKernelCetEnabled;
  v1 = 1;
  BYTE2(v8) = (KiFeatureSimulations & 0x10) != 0;
  v6 = 0LL;
  v7 = 0LL;
  KiDetectHardwareSpecControlFeatures((struct _KPRCB *)a1, 0LL, (__int64)&v6, 0LL, 0LL);
  v4 = (v6 & 0x8000) != 0
    && (unsigned int)KiIsBranchConfusionMitigationDesired((struct _KPRCB *)a1, &v6)
    && KiIsBranchConfusionMitigationSupported(v3, &v6);
  v7 = 0LL;
  v6 = 0LL;
  KiDetectHardwareSpecControlFeatures((struct _KPRCB *)a1, 0LL, (__int64)&v6, 0LL, 0LL);
  if ( (v6 & 0x8000000) == 0
    || !(unsigned int)KiIsTsaMitigationDesired()
    || !KiIsTsaMitigationSupported((struct _KPRCB *)a1) )
  {
    v1 = 0;
  }
  LOBYTE(v8) = v1 | v4;
  return SpcDetectKvaLeakage(*(unsigned int *)(a1 + 36), v8);
}
