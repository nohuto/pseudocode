/*
 * XREFs of ?GetDpiRectWithSubpixel@@YAXPEBUtagRECT@@PEBMPEBUtagWND@@2PEAM333@Z
 * Callers:
 *     DpiRectContainsRectWithSubpixel
 *     DpiRectIntersectsRectWithSubpixel
 * Callees:
 *     ?GetTopLevelOrDpiBoundaryWindow@@YAPEBUtagWND@@PEBU1@@Z
 *     ?ScaleValueWithSubpixel@@YAXPEAJPEAMM@Z
 *     __security_check_cookie
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     ScaleDpiOffsetWithSubpixel
 */

void __fastcall GetDpiRectWithSubpixel(
        __m128i *a1,
        const float *a2,
        const struct tagWND *a3,
        const struct tagWND *a4,
        float *a5,
        float *a6,
        float *a7,
        float *a8)
{
  __m128i v8; // xmm1
  LONG v11; // edx
  int v13; // ecx
  int v14; // r8d
  int v15; // edx
  int v16; // edx
  const struct tagWND *TopLevelOrDpiBoundaryWindow; // rax
  float v18; // xmm1_4
  float *v19; // r10
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  float v23; // xmm2_4
  __int64 v24; // r10
  int v25[4]; // [rsp+20h] [rbp-40h] BYREF
  int v26; // [rsp+30h] [rbp-30h] BYREF
  int v27; // [rsp+34h] [rbp-2Ch]
  float v28[6]; // [rsp+38h] [rbp-28h] BYREF

  v8 = *a1;
  v11 = a1->m128i_i32[2];
  v13 = HIDWORD(a1->m128i_i64[1]) - HIDWORD(a1->m128i_i64[0]);
  v14 = _mm_cvtsi128_si32(v8);
  *(__m128i *)v25 = v8;
  v27 = v13;
  v15 = v11 - v14;
  v26 = v15;
  *(_OWORD *)v28 = 0LL;
  if ( a2 )
  {
    *(_OWORD *)v28 = *(_OWORD *)a2;
  }
  if ( a3 && a4 && a3 != a4 )
  {
    LogicalToPhysicalInPlaceRectWithSubpixel(a4, v25, (unsigned __int64)v28);
    TopLevelOrDpiBoundaryWindow = GetTopLevelOrDpiBoundaryWindow(a3, v16);
    if ( TopLevelOrDpiBoundaryWindow )
    {
      v19 = (float *)*((_QWORD *)TopLevelOrDpiBoundaryWindow + 27);
      if ( v19 )
      {
        v20 = (int)v19[12];
        v21 = -(int)v19[13];
        v25[3] -= (int)v19[13];
        v25[1] += v21;
        v22 = -v20;
        v23 = 1.0 / *v19;
        v25[0] += v22;
        v25[2] += v22;
        ScaleValueWithSubpixel(v25, v28, v23);
        ScaleValueWithSubpixel(&v25[1], &v28[1], 1.0 / *(float *)(v24 + 20));
      }
    }
    ScaleDpiOffsetWithSubpixel(&v26, &v28[2], a3, a4);
    v14 = v25[0];
    v13 = v27;
    v15 = v26;
  }
  v18 = (float)v25[1] + v28[1];
  *a5 = (float)v14 + v28[0];
  *a6 = v18;
  *a7 = (float)((float)v15 + *a5) + v28[2];
  *a8 = (float)((float)v13 + *a6) + v28[3];
}
