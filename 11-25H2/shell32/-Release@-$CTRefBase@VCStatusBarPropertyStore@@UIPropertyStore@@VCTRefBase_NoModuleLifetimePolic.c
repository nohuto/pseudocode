/*
 * XREFs of ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x1801188C0
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z @ 0x180118990 (--_ECStatusBarPropertyStore@@UEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CStatusBarPropertyStore *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v3 = *(void *(__fastcall **)(CStatusBarPropertyStore *__hidden, unsigned int))(*(_QWORD *)a1 + 64LL);
    if ( v3 == CStatusBarPropertyStore::`vector deleting destructor' )
      CStatusBarPropertyStore::`vector deleting destructor'((CStatusBarPropertyStore *)a1, 1u);
    else
      v3((CStatusBarPropertyStore *)a1, 1u);
  }
  return v1;
}
