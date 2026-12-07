/*
 * XREFs of ?AdjustSnapUIArrangementStartRect@CTopLevelWindow3D@@QEAA?AUD2D_POINTANDSIZE_F@@AEBU2@@Z
 * Callers:
 *     ?AdjustSnapUIArrangementStartRect@TopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@QEAA?AURect@Foundation@Windows@5@AEBU6785@@Z
 * Callees:
 *     ?GetSnapThumbnailLocation@CTopLevelWindow3D@@QEAA?AUtagRECT@@XZ
 *     _o_roundf_0
 */

__int64 __fastcall CTopLevelWindow3D::AdjustSnapUIArrangementStartRect(CTopLevelWindow3D *a1, __int64 a2, _OWORD *a3)
{
  __int64 v3; // rax
  __int64 v5; // rbx
  __m128i v6; // xmm6
  __int64 v7; // r11
  float v8; // xmm7_4
  __int64 v9; // rcx
  float v10; // xmm0_4
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rcx
  float v14; // xmm0_4
  __int64 v15; // rdx
  float v16; // xmm0_4
  __int64 v17; // rdx
  __int64 v18; // rcx
  float v19; // xmm7_4
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 result; // rax
  struct tagRECT v23; // [rsp+20h] [rbp-38h] BYREF

  v3 = *((_QWORD *)a1 + 37);
  v5 = *((_QWORD *)a1 + 36);
  *(_OWORD *)a2 = *a3;
  v6 = *(__m128i *)(v3 + 88);
  CTopLevelWindow3D::GetSnapThumbnailLocation(a1, &v23);
  v8 = *(float *)(v7 + 588);
  v9 = (unsigned int)(_mm_cvtsi128_si32(v6) + *(_DWORD *)(v5 + 48));
  v10 = (float)((float)v23.left - (float)(int)v9) + *(float *)a2;
  o_roundf_0(v9, v11);
  v12 = *(_DWORD *)(v5 + 52);
  *(float *)a2 = v10;
  v13 = (unsigned int)(_mm_cvtsi128_si32(_mm_srli_si128(v6, 8)) + v12);
  v14 = (float)((float)v23.top - (float)(int)v13) + *(float *)(a2 + 4);
  o_roundf_0(v13, v15);
  *(float *)(a2 + 4) = v14;
  v16 = v8 * *(float *)(a2 + 8);
  o_roundf_0(v18, v17);
  v19 = v8 * *(float *)(a2 + 12);
  *(float *)(a2 + 8) = v16;
  o_roundf_0(v21, v20);
  result = a2;
  *(float *)(a2 + 12) = v19;
  return result;
}
