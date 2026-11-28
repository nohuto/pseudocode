/*
 * XREFs of ??_ECPropertyButton@@UEAAPEAXI@Z @ 0x180373CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPropertyButton@@UEAA@XZ @ 0x1803739F8 (--1CPropertyButton@@UEAA@XZ.c)
 */

LPVOID *__fastcall CPropertyButton::`vector deleting destructor'(LPVOID *this, char a2)
{
  CPropertyButton::~CPropertyButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD8);
  return this;
}
