/*
 * XREFs of ??_ECToolbarBand@@UEAAPEAXI@Z @ 0x1805687F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CToolBand@@MEAA@XZ @ 0x1801E1D84 (--1CToolBand@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CToolbarBand *__fastcall CToolbarBand::`vector deleting destructor'(CToolbarBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
