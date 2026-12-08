/*
 * XREFs of IopLiveDumpTraceBufferEstimation
 * Callers:
 *     IopLiveDumpEstimateMemoryPages
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceBufferEstimation()
{
  char result; // al
  _QWORD *v1; // rcx
  __int64 v2; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v3; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v4; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v6[24]; // [rsp+40h] [rbp-C0h] BYREF

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v2 = v1[13] << 12;
    v3 = v1[12] << 12;
    v4 = v1[15] << 12;
    v6[0] = v1[16] << 12;
    v5 = v1[17] << 12;
    v6[2] = &v2;
    v6[4] = &v3;
    v6[6] = &v4;
    v6[8] = &v5;
    v6[10] = v6;
    v6[12] = v1 + 55;
    v6[14] = v1 + 56;
    v6[16] = v1 + 57;
    v6[18] = v1 + 58;
    v6[20] = v1 + 59;
    v6[22] = v1 + 36;
    v6[3] = 8LL;
    v6[5] = 8LL;
    v6[7] = 8LL;
    v6[9] = 8LL;
    v6[11] = 8LL;
    v6[13] = 8LL;
    v6[15] = 8LL;
    v6[17] = 8LL;
    v6[19] = 8LL;
    v6[21] = 8LL;
    v6[23] = 8LL;
    return IopLiveDumpTrace();
  }
  return result;
}
