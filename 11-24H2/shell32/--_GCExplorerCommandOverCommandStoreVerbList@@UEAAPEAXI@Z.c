/*
 * XREFs of ??_GCExplorerCommandOverCommandStoreVerbList@@UEAAPEAXI@Z @ 0x1801C0B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ @ 0x18022DAD0 (--1CExplorerCommandOverCommandStoreVerbList@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CExplorerCommandOverCommandStoreVerbList *__fastcall CExplorerCommandOverCommandStoreVerbList::`scalar deleting destructor'(
        CExplorerCommandOverCommandStoreVerbList *this,
        char a2)
{
  CExplorerCommandOverCommandStoreVerbList::~CExplorerCommandOverCommandStoreVerbList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
