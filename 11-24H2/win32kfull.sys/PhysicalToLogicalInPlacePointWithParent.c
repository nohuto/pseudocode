/*
 * XREFs of PhysicalToLogicalInPlacePointWithParent
 * Callers:
 *     ?AdjustMouseCoordinates@@YAXPEAUtagWND@@PEA_J@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 *     FixedPointSubPixel
 */

__int64 __fastcall PhysicalToLogicalInPlacePointWithParent(const struct tagWND *a1, int *a2, int *a3)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // r8
  float *v8; // rdx
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  __int64 v12; // rdx
  __int64 v13; // r8
  float v14; // xmm0_4
  __m128i v15; // xmm0

  result = (__int64)GetTopLevelOrDpiBoundaryWindow(a1, (int)a2);
  v6 = result;
  if ( result )
  {
    result = IsWindowDesktopComposed(result);
    if ( (_DWORD)result )
    {
      v8 = *(float **)(v6 + 216);
      if ( v8 )
      {
        v9 = 1.0 / *v8;
        v10 = 1.0 / v8[5];
        if ( a3 )
        {
          v11 = FixedPointSubPixel(*a3, (__int64)v8, v7);
          *a2 = (int)(float)((float)((float)(v11 + (float)*a2) - *(float *)(v12 + 48)) * v9);
          v14 = FixedPointSubPixel(a3[1], v12, v13) + (float)a2[1];
        }
        else
        {
          v15 = _mm_cvtsi32_si128(a2[1]);
          *a2 = (int)(float)((float)((float)*a2 - v8[12]) * v9);
          LODWORD(v14) = _mm_cvtepi32_ps(v15).m128_u32[0];
        }
        result = (unsigned int)(int)(float)(v10 * (float)(v14 - v8[13]));
        a2[1] = result;
      }
    }
  }
  return result;
}
