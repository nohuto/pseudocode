/*
 * XREFs of WPP_SF_l
 * Callers:
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WPP_SF_l(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_ff9dacc0678a35134a70fff2df308e63_Traceguids,
           15LL,
           (__int64)&v5,
           4LL,
           0LL);
}
