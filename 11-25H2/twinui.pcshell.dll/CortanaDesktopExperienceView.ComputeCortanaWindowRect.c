/*
 * XREFs of ?ComputeCortanaWindowRect@CortanaDesktopExperienceView@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@_N@Z
 * Callers:
 *     ?PositionCortanaWindow@CortanaDesktopExperienceView@@AEAAJ_N0@Z
 * Callees:
 *     ?Mirror_IsThreadRTL@@YAHXZ
 */

__int64 __fastcall CortanaDesktopExperienceView::ComputeCortanaWindowRect(
        __int64 a1,
        struct tagRECT *a2,
        int a3,
        int a4,
        int a5,
        RECT *a6,
        char a7)
{
  int v9; // r8d
  __m128 v10; // xmm6
  int v11; // eax
  int right; // edx
  LONG top; // ecx
  LONG bottom; // ecx
  RECT *v15; // rax
  __m128 v16; // xmm6
  int IsThreadRTL; // eax

  *a2 = 0LL;
  if ( !a3 )
  {
    v15 = a6;
    right = a6->right;
    goto LABEL_15;
  }
  v9 = a3 - 1;
  if ( !v9 )
  {
    v16 = (__m128)_mm_loadu_si128((const __m128i *)(a1 + 196));
    IsThreadRTL = Mirror_IsThreadRTL();
    right = (int)(float)(_mm_shuffle_ps(v16, v16, 170).m128_f32[0] + v16.m128_f32[0]) - a4;
    if ( !IsThreadRTL )
    {
      right = (int)v16.m128_f32[0];
    }
    bottom = a6->bottom;
    goto LABEL_16;
  }
  if ( v9 == 1 )
  {
    v15 = a6;
    right = a6->left - a4;
LABEL_15:
    bottom = v15->top;
LABEL_16:
    a2->left = right;
    goto LABEL_17;
  }
  v10 = (__m128)_mm_loadu_si128((const __m128i *)(a1 + 196));
  v11 = Mirror_IsThreadRTL();
  right = (int)(float)(_mm_shuffle_ps(v10, v10, 170).m128_f32[0] + v10.m128_f32[0]) - a4;
  if ( !v11 )
  {
    right = (int)v10.m128_f32[0];
  }
  a2->left = right;
  if ( a7 )
  {
    top = a6->bottom;
  }
  else
  {
    top = a6->top;
  }
  bottom = top - a5;
LABEL_17:
  a2->top = bottom;
  a2->right = right + a4;
  a2->bottom = bottom + a5;
  return (__int64)a2;
}
