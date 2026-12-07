/*
 * XREFs of GetMonitorTransform
 * Callers:
 *     UpdateTopLevelWindowDPITransform
 * Callees:
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     GetMonitorRectForDpi
 */

__int64 __fastcall GetMonitorTransform(__int64 a1, const struct tagWND *a2, __int64 a3)
{
  unsigned __int16 v6; // bx
  __int64 v7; // rax
  int v8; // ebp
  int v9; // r14d
  __int64 v10; // rax
  __int64 result; // rax
  __m128i v12; // xmm2
  float v13; // xmm1_4
  float v14; // xmm3_4
  float v15; // xmm4_4
  __m128i v16; // [rsp+20h] [rbp-28h] BYREF

  v6 = (*(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL) >> 8) & 0x1FF;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 496LL);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(**(_QWORD **)(v7 + 8) + 64LL) & 1) == 0 )
  {
    return 0LL;
  }
  GetMonitorRectForDpi(&v16, a1, v6);
  v8 = v16.m128i_i32[1];
  v9 = v16.m128i_i32[0];
  if ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 60LL) == v6 && !IsChildWindowDpiBoundary(a2) )
  {
    v10 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(v10 + 28) == v9 && *(_DWORD *)(v10 + 32) == v8 )
    {
      return 0LL;
    }
  }
  v12 = _mm_cvtsi32_si128(*(_DWORD *)(*(_QWORD *)(a1 + 40) + 32LL));
  v13 = (float)*(int *)(*(_QWORD *)(a1 + 40) + 28LL);
  v14 = (float)*(unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 60LL);
  v15 = (float)v6;
  *(_DWORD *)(a3 + 40) = 1065353216;
  *(_DWORD *)(a3 + 60) = 1065353216;
  result = 1LL;
  *(float *)a3 = v14 / v15;
  *(float *)(a3 + 20) = v14 / v15;
  *(float *)(a3 + 48) = v13 - (float)((float)((float)v9 * v14) / v15);
  *(float *)(a3 + 52) = _mm_cvtepi32_ps(v12).m128_f32[0] - (float)((float)((float)v8 * v14) / v15);
  return result;
}
