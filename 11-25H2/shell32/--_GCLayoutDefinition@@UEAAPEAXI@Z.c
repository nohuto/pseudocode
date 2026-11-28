/*
 * XREFs of ??_GCLayoutDefinition@@UEAAPEAXI@Z @ 0x18042D450
 * Callers:
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x18042EAE0 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLayoutDefinition@@UEAA@XZ @ 0x18042D300 (--1CLayoutDefinition@@UEAA@XZ.c)
 */

CLayoutDefinition *__fastcall CLayoutDefinition::`scalar deleting destructor'(CLayoutDefinition *this, char a2)
{
  CLayoutDefinition::~CLayoutDefinition(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
