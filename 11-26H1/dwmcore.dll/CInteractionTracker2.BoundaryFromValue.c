/*
 * XREFs of ?BoundaryFromValue@CInteractionTracker2@@UEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BoundaryFromValue@@YA?AW4Boundary@@MMM@Z
 *     ?GetScrollRange@CInteractionTracker2@@QEBAXW4ScrollAxis@@PEAM1@Z
 */

__int64 __fastcall CInteractionTracker2::BoundaryFromValue(_DWORD *a1, float a2, int a3)
{
  __int64 v3; // r9
  float v5[6]; // [rsp+20h] [rbp-18h] BYREF
  float v6; // [rsp+58h] [rbp+20h] BYREF

  v5[0] = 0.0;
  v6 = 0.0;
  CInteractionTracker2::GetScrollRange(a1, a3, v5, &v6);
  return BoundaryFromValue(a2, v5[0], v6, v3);
}
