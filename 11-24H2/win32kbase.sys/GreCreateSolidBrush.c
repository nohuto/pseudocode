/*
 * XREFs of GreCreateSolidBrush
 * Callers:
 *     <none>
 * Callees:
 *     hCreateSolidBrushInternal
 */

unsigned __int64 __fastcall GreCreateSolidBrush(int a1)
{
  return hCreateSolidBrushInternal(a1, 0, 0LL, 0);
}
