/*
 * XREFs of ?Release@CPublishedItemsService@@UEAAKXZ @ 0x1801B1140
 * Callers:
 *     CPublishedItemsService_CreateInstance @ 0x1801CB190 (CPublishedItemsService_CreateInstance.c)
 *     ?Release@CPublishedItemsService@@WBA@EAAKXZ @ 0x18044ED30 (-Release@CPublishedItemsService@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedItemsService@@WBI@EAAKXZ @ 0x18044ED40 (-Release@CPublishedItemsService@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPublishedItemsService::Release(CPublishedItemsService *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CPublishedItemsService::`vftable'{for `CImpWndProc'};
    *((_QWORD *)this + 2) = &CPublishedItemsService::`vftable'{for `IShellServiceObject'};
    *((_QWORD *)this + 3) = &CPublishedItemsService::`vftable'{for `IQueryContinue'};
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return v1;
}
