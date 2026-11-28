/*
 * XREFs of CPublishedItemsService_CreateInstance @ 0x1801C5010
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPublishedItemsService@@UEAAKXZ @ 0x1801AAE40 (-Release@CPublishedItemsService@@UEAAKXZ.c)
 */

__int64 __fastcall CPublishedItemsService_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CPublishedItemsService *v6; // rax
  CPublishedItemsService *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CPublishedItemsService *)operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 1) = 0LL;
    *((_DWORD *)v6 + 9) = 0;
    *((_DWORD *)v6 + 10) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *(_QWORD *)v6 = &CPublishedItemsService::`vftable'{for `CImpWndProc'};
    *((_DWORD *)v6 + 8) = 1;
    *((_QWORD *)v6 + 2) = &CPublishedItemsService::`vftable'{for `IShellServiceObject'};
    *((_QWORD *)v6 + 3) = &CPublishedItemsService::`vftable'{for `IQueryContinue'};
    *((_BYTE *)v6 + 44) = 0;
    v5 = QISearch(v6, &`CPublishedItemsService::QueryInterface'::`2'::qit, a2, a3);
    CPublishedItemsService::Release(v7);
  }
  return v5;
}
