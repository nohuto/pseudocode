/*
 * XREFs of LogicalToPhysicalInPlaceRect
 * Callers:
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     TransformIvSpatialInputPoint
 * Callees:
 *     <none>
 */

__int64 __fastcall LogicalToPhysicalInPlaceRect(__int64 a1, struct tagRECT *a2)
{
  unsigned int v2; // edi
  LONG v6; // r11d
  __m128i v7; // xmm0
  LONG v8; // r10d
  __m128i v9; // xmm0
  LONG v10; // r9d
  __m128i v11; // xmm0
  LONG v12; // r8d
  __int64 v13; // rax
  int v14; // ecx
  int v15; // edx

  v2 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 232LL) & 2) != 0
    && *(_QWORD *)(a1 + 216)
    && (unsigned int)IsWindowDesktopComposed(a1) )
  {
    v2 = 1;
    v6 = (int)(float)((float)a2->left * **(float **)(a1 + 216));
    v7 = _mm_cvtsi32_si128(a2->top);
    a2->left = v6;
    v8 = (int)(float)(_mm_cvtepi32_ps(v7).m128_f32[0] * *(float *)(*(_QWORD *)(a1 + 216) + 20LL));
    v9 = _mm_cvtsi32_si128(a2->right);
    a2->top = v8;
    v10 = (int)(float)(_mm_cvtepi32_ps(v9).m128_f32[0] * **(float **)(a1 + 216));
    v11 = _mm_cvtsi32_si128(a2->bottom);
    a2->right = v10;
    v12 = (int)(float)(_mm_cvtepi32_ps(v11).m128_f32[0] * *(float *)(*(_QWORD *)(a1 + 216) + 20LL));
    a2->bottom = v12;
    v13 = *(_QWORD *)(a1 + 216);
    v14 = (int)*(float *)(v13 + 48);
    v15 = (int)*(float *)(v13 + 52);
    a2->left = v6 + v14;
    a2->right = v10 + v14;
    a2->bottom = v12 + v15;
    a2->top = v8 + v15;
  }
  return v2;
}
