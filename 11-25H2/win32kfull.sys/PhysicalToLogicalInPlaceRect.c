/*
 * XREFs of PhysicalToLogicalInPlaceRect
 * Callers:
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     IntersectWithParents
 *     xxxInternalInvalidate
 * Callees:
 *     <none>
 */

__int64 __fastcall PhysicalToLogicalInPlaceRect(__int64 a1, struct tagRECT *a2)
{
  unsigned int v2; // ebx
  __int64 v6; // rax
  LONG right; // r10d
  LONG bottom; // r9d
  int v9; // ecx
  int v10; // edx
  LONG v11; // r10d
  LONG top; // ecx
  __m128i v13; // xmm0
  LONG v14; // r9d
  LONG v15; // ecx
  float *v16; // rax
  float v17; // xmm2_4
  float v18; // xmm3_4

  v2 = 0;
  if ( *(_QWORD *)(a1 + 216) && (unsigned int)IsWindowDesktopComposed(a1) )
  {
    v6 = *(_QWORD *)(a1 + 216);
    v2 = 1;
    right = a2->right;
    bottom = a2->bottom;
    v9 = (int)*(float *)(v6 + 48);
    v10 = (int)*(float *)(v6 + 52);
    a2->left -= v9;
    v11 = right - v9;
    top = a2->top;
    a2->right = v11;
    v13 = _mm_cvtsi32_si128(a2->left);
    v14 = bottom - v10;
    a2->bottom = v14;
    v15 = top - v10;
    a2->top = v15;
    v16 = *(float **)(a1 + 216);
    v17 = 1.0 / *v16;
    v18 = 1.0 / v16[5];
    a2->left = (int)(float)(_mm_cvtepi32_ps(v13).m128_f32[0] * v17);
    a2->top = (int)(float)((float)v15 * v18);
    a2->right = (int)(float)((float)v11 * v17);
    a2->bottom = (int)(float)((float)v14 * v18);
  }
  return v2;
}
