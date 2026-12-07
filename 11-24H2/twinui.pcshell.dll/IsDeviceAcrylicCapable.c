/*
 * XREFs of ?IsDeviceAcrylicCapable@@YA_NXZ
 * Callers:
 *     ?CreateTaskViewTimelineControl@TaskViewFrame@@AEAAXXZ
 *     ?OnCompositionCapabilitiesChanged@AcrylicPolicyManager@@UEAAJXZ
 *     ?SubscribeToServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     __security_check_cookie
 */

char IsDeviceAcrylicCapable(void)
{
  char v0; // bl
  __m128i si128; // [rsp+20h] [rbp-58h] BYREF
  int v3; // [rsp+30h] [rbp-48h]
  _OWORD v4[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v5; // [rsp+58h] [rbp-20h]

  memset(v4, 0, sizeof(v4));
  v0 = 0;
  v5 = 0LL;
  v3 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( (int)NtDCompositionGetFrameStatistics((__int64)v4, (__int64)&si128) >= 0 && si128.m128i_i32[3] )
  {
    return si128.m128i_i32[2] == 0;
  }
  return v0;
}
