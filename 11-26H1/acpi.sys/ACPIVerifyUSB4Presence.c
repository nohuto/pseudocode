/*
 * XREFs of ACPIVerifyUSB4Presence
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateOsc
 *     WPP_RECORDER_SF_i
 */

__int64 __fastcall ACPIVerifyUSB4Presence(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-20h]

  v6 = 1LL;
  v5 = SB_OSC_USB4_UUID;
  v7 = 15;
  v3 = (int)ACPIAmliEvaluateOsc(*(__int64 **)(RootDeviceExtension + 760), (__int64)&v5, a3, 3u, &v6);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_i(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x1Du,
      (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
      v3);
  }
  return (unsigned int)v3;
}
