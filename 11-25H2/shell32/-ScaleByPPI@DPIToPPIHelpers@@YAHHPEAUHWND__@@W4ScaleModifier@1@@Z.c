/*
 * XREFs of ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x180225A5C
 * Callers:
 *     _lambda_2332646ee2da4bd34a0bd6e9819a3d8e_::operator() @ 0x180146620 (_lambda_2332646ee2da4bd34a0bd6e9819a3d8e_--operator().c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1801A6E58 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18006088C (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall DPIToPPIHelpers::ScaleByPPI(int a1, HWND a2, int a3)
{
  unsigned int v4; // ebx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int nNumerator; // [rsp+48h] [rbp+20h] BYREF

  v7 = a1;
  v4 = a1;
  if ( MonitorFromWindow(a2, 2u) || ResultFromKnownLastError() >= 0 )
  {
    if ( a3 == 1 )
    {
      SHPhysicalToLogicalDPI(0LL, &v7, 0LL);
      v4 = v7;
    }
    nNumerator = 100;
    if ( (int)GetScaleFactorForWindow(a2, &nNumerator) >= 0 )
      return (unsigned int)MulDiv(v4, nNumerator, 100);
  }
  return v4;
}
