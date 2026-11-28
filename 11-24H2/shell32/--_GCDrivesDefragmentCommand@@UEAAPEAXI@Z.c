/*
 * XREFs of ??_GCDrivesDefragmentCommand@@UEAAPEAXI@Z @ 0x180308760
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandBase@@MEAA@XZ @ 0x180132B4C (--1CExplorerCommandBase@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDrivesDefragmentCommand *__fastcall CDrivesDefragmentCommand::`scalar deleting destructor'(
        CDrivesDefragmentCommand *this,
        char a2)
{
  CExplorerCommandBase::~CExplorerCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x260);
  return this;
}
