/*
 * XREFs of ??_ECStaticPropertyControl@@EEAAPEAXI@Z @ 0x18041E280
 * Callers:
 *     ??_ECStaticPropertyControl@@GBA@EAAPEAXI@Z @ 0x18041E270 (--_ECStaticPropertyControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x1801DD600 (--1CStaticPropertyControl@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CStaticPropertyControl *__fastcall CStaticPropertyControl::`vector deleting destructor'(
        CStaticPropertyControl *this,
        char a2)
{
  CStaticPropertyControl::~CStaticPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x158);
  return this;
}
