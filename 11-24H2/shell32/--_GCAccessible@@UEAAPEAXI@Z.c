/*
 * XREFs of ??_GCAccessible@@UEAAPEAXI@Z @ 0x180561880
 * Callers:
 *     ?Release@CAccessible@@UEAAKXZ @ 0x180561F60 (-Release@CAccessible@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccessible@@UEAA@XZ @ 0x1805617A0 (--1CAccessible@@UEAA@XZ.c)
 */

CAccessible *__fastcall CAccessible::`scalar deleting destructor'(CAccessible *this, char a2)
{
  CAccessible::~CAccessible(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
