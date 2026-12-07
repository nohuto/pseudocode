/*
 * XREFs of ??_GCBitmapLock@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBitmapLock@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CBitmapLock *__fastcall CBitmapLock::`scalar deleting destructor'(CBitmapLock *this, char a2)
{
  CBitmapLock::~CBitmapLock(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
