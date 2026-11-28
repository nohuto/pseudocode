/*
 * XREFs of ??_ECToolBand@@MEAAPEAXI@Z @ 0x180561610
 * Callers:
 *     <none>
 * Callees:
 *     ??1CToolBand@@MEAA@XZ @ 0x1801E7374 (--1CToolBand@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CToolBand *__fastcall CToolBand::`vector deleting destructor'(CToolBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
