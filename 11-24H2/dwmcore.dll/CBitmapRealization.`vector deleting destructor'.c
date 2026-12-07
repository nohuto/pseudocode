/*
 * XREFs of ??_ECBitmapRealization@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBitmapRealization@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDxHandleBitmapRealization **__fastcall CBitmapRealization::`vector deleting destructor'(
        CDxHandleBitmapRealization **this,
        char a2)
{
  CBitmapRealization::~CBitmapRealization(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
