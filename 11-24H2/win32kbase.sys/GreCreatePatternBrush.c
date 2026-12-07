/*
 * XREFs of GreCreatePatternBrush
 * Callers:
 *     <none>
 * Callees:
 *     GreCreatePatternBrushInternal
 */

struct HOBJ__ *__fastcall GreCreatePatternBrush(HBITMAP a1)
{
  return GreCreatePatternBrushInternal(a1, 0, 0);
}
