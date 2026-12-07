/*
 * XREFs of GreSetSolidBrush
 * Callers:
 *     <none>
 * Callees:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 */

__int64 __fastcall GreSetSolidBrush(__int64 a1, int a2)
{
  return GreSetSolidBrushInternal(a1, a2, 0, 1);
}
