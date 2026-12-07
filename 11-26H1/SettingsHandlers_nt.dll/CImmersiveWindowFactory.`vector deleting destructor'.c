/*
 * XREFs of ??_ECImmersiveWindowFactory@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveWindowFactory@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CImmersiveWindowFactory *__fastcall CImmersiveWindowFactory::`vector deleting destructor'(
        CImmersiveWindowFactory *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CImmersiveWindowFactory::~CImmersiveWindowFactory(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
