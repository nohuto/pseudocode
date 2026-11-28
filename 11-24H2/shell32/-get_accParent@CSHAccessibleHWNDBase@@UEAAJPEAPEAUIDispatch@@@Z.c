/*
 * XREFs of ?get_accParent@CSHAccessibleHWNDBase@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180539A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSHAccessibleHWNDBase::get_accParent(CSHAccessibleHWNDBase *this, struct IDispatch **a2)
{
  unsigned int v3; // ebx
  HWND v4; // rsi

  *a2 = 0LL;
  v3 = 1;
  v4 = (HWND)(*(__int64 (__fastcall **)(CSHAccessibleHWNDBase *))(*(_QWORD *)this + 232LL))(this);
  if ( IsWindow(v4) )
    return (unsigned int)AccessibleObjectFromWindow(v4, 0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
  return v3;
}
