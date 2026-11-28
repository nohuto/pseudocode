/*
 * XREFs of ?GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180538BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ @ 0x1805390C4 (-_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSHAccessibleBase::GetTypeInfo(struct ITypeInfo **this, int a2, __int64 a3, struct ITypeInfo **a4)
{
  int v7; // ebx
  struct ITypeInfo *v8; // rcx

  if ( !a4 )
    return 2147500035LL;
  if ( a2 )
    return 2147614731LL;
  *a4 = 0LL;
  v7 = CSHAccessibleBase::_EnsureTypeInfo((CSHAccessibleBase *)this);
  if ( v7 >= 0 )
  {
    v8 = this[4];
    *a4 = v8;
    ((void (__fastcall *)(struct ITypeInfo *))v8->lpVtbl->AddRef)(v8);
  }
  return (unsigned int)v7;
}
