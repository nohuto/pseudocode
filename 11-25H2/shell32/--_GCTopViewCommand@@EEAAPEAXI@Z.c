/*
 * XREFs of ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x1801AE2E0
 * Callers:
 *     ?Release@CTopViewCommand@@UEAAKXZ @ 0x180128A50 (-Release@CTopViewCommand@@UEAAKXZ.c)
 * Callees:
 *     ??1CTopViewCommand@@EEAA@XZ @ 0x180224C84 (--1CTopViewCommand@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CTopViewCommand *__fastcall CTopViewCommand::`scalar deleting destructor'(CTopViewCommand *this, char a2)
{
  CTopViewCommand::~CTopViewCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
