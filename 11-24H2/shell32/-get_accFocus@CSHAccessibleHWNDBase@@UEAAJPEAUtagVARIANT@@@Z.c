/*
 * XREFs of ?get_accFocus@CSHAccessibleHWNDBase@@UEAAJPEAUtagVARIANT@@@Z @ 0x1805397D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSHAccessibleHWNDBase::get_accFocus(CSHAccessibleHWNDBase *this, struct tagVARIANT *a2)
{
  unsigned int v4; // esi
  HWND Focus; // rbp
  HWND v6; // rbx

  VariantInit(a2);
  v4 = 1;
  Focus = GetFocus();
  v6 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
  if ( IsWindow(v6) && (Focus == v6 || IsChild(v6, Focus)) )
  {
    a2->lVal = 0;
    v4 = 0;
    a2->vt = 3;
  }
  return v4;
}
