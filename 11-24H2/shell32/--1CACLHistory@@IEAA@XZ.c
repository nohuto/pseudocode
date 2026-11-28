/*
 * XREFs of ??1CACLHistory@@IEAA@XZ @ 0x1801BC500
 * Callers:
 *     ?Release@CACLHistory@@UEAAKXZ @ 0x18043C540 (-Release@CACLHistory@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CACLHistory::~CACLHistory(CACLHistory *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  struct _DSA *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &CACLHistory::`vftable';
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 2) = 0LL;
  }
  v4 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    DSA_DestroyCallback(v4, CACLHistory::_FreeAlternateDataItem, 0LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 4) = 0LL;
  }
}
