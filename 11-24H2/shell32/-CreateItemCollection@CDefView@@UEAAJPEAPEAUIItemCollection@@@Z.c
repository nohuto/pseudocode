/*
 * XREFs of ?CreateItemCollection@CDefView@@UEAAJPEAPEAUIItemCollection@@@Z @ 0x1802DBA20
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18009C86C (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::CreateItemCollection(CDefView *this, struct IItemCollection **a2)
{
  int InitialCollection; // ebx
  struct IItemCollection *v5; // rcx

  *((_DWORD *)this + 140) = 1;
  *a2 = 0LL;
  InitialCollection = CDefView::_CreateInitialCollection((__int64)this - 432, 1LL);
  if ( InitialCollection >= 0 )
  {
    v5 = (struct IItemCollection *)*((_QWORD *)this + 110);
    *a2 = v5;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return (unsigned int)InitialCollection;
}
