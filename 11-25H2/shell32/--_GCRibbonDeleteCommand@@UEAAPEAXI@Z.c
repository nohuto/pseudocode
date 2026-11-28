/*
 * XREFs of ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x1801293B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRibbonDeleteCommand@@UEAA@XZ @ 0x1801293EC (--1CRibbonDeleteCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CRibbonDeleteCommand *__fastcall CRibbonDeleteCommand::`scalar deleting destructor'(
        CRibbonDeleteCommand *this,
        char a2)
{
  CRibbonDeleteCommand::~CRibbonDeleteCommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
