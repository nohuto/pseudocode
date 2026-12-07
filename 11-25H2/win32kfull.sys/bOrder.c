/*
 * XREFs of ?bOrder@@YAHPEAU_RECTL@@@Z
 * Callers:
 *     NtGdiEngAlphaBlend
 *     NtGdiEngCopyBits
 *     NtGdiEngEraseSurface
 *     NtGdiEngGradientFill
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngTransparentBlt
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall bOrder(struct _RECTL *a1)
{
  return a1->left < a1->right && a1->top < a1->bottom;
}
