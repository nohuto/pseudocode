/*
 * XREFs of ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z
 * Callers:
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     _lambda_2332646ee2da4bd34a0bd6e9819a3d8e_::operator()
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 */

__int64 __fastcall DPIToPPIHelpers::ScaleByPPI(unsigned int a1, HWND a2, int a3)
{
  HWND v6; // rcx
  int v8[6]; // [rsp+20h] [rbp-18h] BYREF
  int nDenominator; // [rsp+40h] [rbp+8h] BYREF
  int nNumerator; // [rsp+58h] [rbp+20h] BYREF

  if ( MonitorFromWindow(a2, 2u) || ResultFromKnownLastError() >= 0 )
  {
    if ( a3 == 1 )
    {
      nDenominator = 0;
      SHComputeDPI(v6, &nDenominator, v8);
      a1 = MulDiv(a1, 96, nDenominator);
    }
    nNumerator = 100;
    if ( (int)GetScaleFactorForWindow((__int64)a2, (__int64)&nNumerator) >= 0 )
    {
      return (unsigned int)MulDiv(a1, nNumerator, 100);
    }
  }
  return a1;
}
