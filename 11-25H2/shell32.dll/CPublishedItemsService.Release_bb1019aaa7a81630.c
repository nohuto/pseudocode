/*
 * XREFs of ?Release@CPublishedItemsService@@UEAAKXZ
 * Callers:
 *     ?Release@CPublishedItemsService@@WBA@EAAKXZ
 *     ?Release@CPublishedItemsService@@WBI@EAAKXZ
 *     CPublishedItemsService_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
