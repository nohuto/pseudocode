/*
 * XREFs of ?GetCurrentPropertyKey@CDefView@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1801C6ED0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetCurrentPropertyKey(CDefView *this, struct _tagpropertykey *a2)
{
  (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 152) + 24LL))(
    *((_QWORD *)this + 152),
    a2,
    0LL);
  return 0LL;
}
