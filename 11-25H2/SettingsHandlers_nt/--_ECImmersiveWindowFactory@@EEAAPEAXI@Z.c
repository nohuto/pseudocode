/*
 * XREFs of ??_ECImmersiveWindowFactory@@EEAAPEAXI@Z @ 0x18027CB70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18005D864 (--3@YAXPEAX@Z.c)
 *     ??1CImmersiveWindowFactory@@EEAA@XZ @ 0x18027CA50 (--1CImmersiveWindowFactory@@EEAA@XZ.c)
 */

CImmersiveWindowFactory *__fastcall CImmersiveWindowFactory::`vector deleting destructor'(
        CImmersiveWindowFactory *this,
        char a2)
{
  CImmersiveWindowFactory::~CImmersiveWindowFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
