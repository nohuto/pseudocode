/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x180129360
 * Callers:
 *     CRibbonDeleteCommand_CreateInstance @ 0x1801292A0 (CRibbonDeleteCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x1802A9F10 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 *     CPermanentDeleteCommand_CreateInstance @ 0x1802B1BA0 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x1802B1EC0 (CRecycleCommand_CreateInstance.c)
 * Callees:
 *     ??1CRibbonDeleteCommand@@UEAA@XZ @ 0x1801293EC (--1CRibbonDeleteCommand@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CRibbonDeleteCommand::~CRibbonDeleteCommand(this);
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
