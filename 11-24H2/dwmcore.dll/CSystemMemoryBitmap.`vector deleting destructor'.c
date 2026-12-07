/*
 * XREFs of ??_ECSystemMemoryBitmap@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSystemMemoryBitmap@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_RTL_CRITICAL_SECTION *__fastcall CSystemMemoryBitmap::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  CSystemMemoryBitmap::~CSystemMemoryBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
