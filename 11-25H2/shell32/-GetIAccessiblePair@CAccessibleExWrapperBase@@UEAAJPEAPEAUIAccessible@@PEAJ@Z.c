/*
 * XREFs of ?GetIAccessiblePair@CAccessibleExWrapperBase@@UEAAJPEAPEAUIAccessible@@PEAJ@Z @ 0x1802B7CA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessibleExWrapperBase::GetIAccessiblePair(
        CAccessibleExWrapperBase *this,
        struct IAccessible **a2,
        int *a3)
{
  struct IAccessible *v3; // rcx

  v3 = (struct IAccessible *)((char *)this - 64);
  *a2 = v3;
  ((void (__fastcall *)(struct IAccessible *))v3->lpVtbl->AddRef)(v3);
  *a3 = 0;
  return 0LL;
}
