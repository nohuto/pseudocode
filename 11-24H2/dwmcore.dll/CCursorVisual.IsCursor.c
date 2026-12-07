/*
 * XREFs of ?IsCursor@CCursorVisual@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CCursorVisual::IsCursor(CCursorVisual *this)
{
  return *((_QWORD *)this + 89) != 0LL;
}
