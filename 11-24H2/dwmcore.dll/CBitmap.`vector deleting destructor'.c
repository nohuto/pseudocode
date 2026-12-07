/*
 * XREFs of ??_ECBitmap@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBitmap@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_RTL_CRITICAL_SECTION *__fastcall CBitmap::`vector deleting destructor'(_RTL_CRITICAL_SECTION *this, char a2)
{
  CBitmap::~CBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
