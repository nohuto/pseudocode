/*
 * XREFs of GreCreatePatternBrush
 * Callers:
 *     <none>
 * Callees:
 *     GreCreatePatternBrushInternal
 */

struct HOBJ__ *__fastcall GreCreatePatternBrush(HBITMAP a1, __int64 a2, __int64 a3, __int64 a4)
{
  return GreCreatePatternBrushInternal(a1, 0LL, 0LL, a4);
}
