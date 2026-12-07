/*
 * XREFs of ?CalculateFallbackSearchSize@@YA?AUSize@Foundation@Windows@winrt@@U1234@@Z
 * Callers:
 *     ?GetSearchSize@@YA?AUSize@Foundation@Windows@winrt@@AEBUtagRECT@@H@Z
 * Callees:
 *     ?ShouldUseLargeStart@@YA_NUSize@Foundation@Windows@winrt@@@Z
 */

float *__fastcall CalculateFallbackSearchSize(float *a1, __int64 a2)
{
  bool v3; // al
  float v4; // xmm1_4
  float *result; // rax
  float v6; // [rsp+34h] [rbp+Ch]

  v6 = *((float *)&a2 + 1);
  v3 = ShouldUseLargeStart(a2);
  v4 = (float)(v3 ? 890 : 750);
  if ( (float)(v4 + 36.0) >= v6 )
  {
    v4 = v6;
    if ( v6 > 305.0 )
    {
      v4 = v6 - 36.0;
    }
  }
  *a1 = (float)(v3 ? 834 : 776);
  result = a1;
  a1[1] = v4;
  return result;
}
