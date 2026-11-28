/*
 * XREFs of ??_ECImmersiveWindowFactory@@EEAAPEAXI@Z @ 0x180226980
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C9F4 (--3@YAXPEAX@Z.c)
 *     ??1CImmersiveWindowFactory@@EEAA@XZ @ 0x18022685C (--1CImmersiveWindowFactory@@EEAA@XZ.c)
 */

CImmersiveWindowFactory *__fastcall CImmersiveWindowFactory::`vector deleting destructor'(
        CImmersiveWindowFactory *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CImmersiveWindowFactory::~CImmersiveWindowFactory(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
