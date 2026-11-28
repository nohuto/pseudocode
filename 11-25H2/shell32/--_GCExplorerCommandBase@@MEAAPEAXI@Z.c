/*
 * XREFs of ??_GCExplorerCommandBase@@MEAAPEAXI@Z @ 0x1802A2D40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x18012BE7C (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CExplorerCommandBase *__fastcall CExplorerCommandBase::`scalar deleting destructor'(
        CExplorerCommandBase *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
