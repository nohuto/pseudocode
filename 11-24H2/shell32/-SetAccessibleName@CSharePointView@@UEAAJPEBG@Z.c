/*
 * XREFs of ?SetAccessibleName@CSharePointView@@UEAAJPEBG@Z @ 0x18047B7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointView::SetAccessibleName(HWND *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx

  v4 = -2147467259;
  if ( IsWindow(this[223]) && SetWindowTextW(this[223], a2) )
    return 0;
  return v4;
}
