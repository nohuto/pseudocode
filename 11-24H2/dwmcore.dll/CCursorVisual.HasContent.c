/*
 * XREFs of ?HasContent@CCursorVisual@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CCursorVisual::HasContent(CCursorVisual *this)
{
  char result; // al

  result = 0;
  if ( *((_QWORD *)this + 89) || *((_QWORD *)this + 32) )
  {
    return 1;
  }
  return result;
}
