/*
 * XREFs of ??_ECColorKeyBitmapRealization@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CColorKeyBitmapRealization@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CColorKeyBitmapRealization *__fastcall CColorKeyBitmapRealization::`vector deleting destructor'(
        CColorKeyBitmapRealization *this,
        char a2)
{
  CColorKeyBitmapRealization::~CColorKeyBitmapRealization(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
