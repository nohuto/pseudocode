/*
 * XREFs of ?get_accChildCount@CSHAccessibleBase@@UEAAJPEAJ@Z @ 0x180539640
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSHAccessibleBase::get_accChildCount(CSHAccessibleBase *this, int *a2)
{
  *a2 = (*(__int64 (__fastcall **)(CSHAccessibleBase *))(*(_QWORD *)this + 240LL))(this);
  return 0LL;
}
