/*
 * XREFs of ?Release@?$CTRefBase@VCStatusBarPropertyStore@@UIPropertyStore@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTRefBase<CStatusBarPropertyStore,IPropertyStore,CTRefBase_NoModuleLifetimePolicy>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx
  CStatusBarPropertyStore *(__fastcall *v3)(CStatusBarPropertyStore *, char); // rax

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    v3 = *(CStatusBarPropertyStore *(__fastcall **)(CStatusBarPropertyStore *, char))(*(_QWORD *)a1 + 64LL);
    if ( v3 == CStatusBarPropertyStore::`vector deleting destructor' )
    {
      CStatusBarPropertyStore::`vector deleting destructor'((CStatusBarPropertyStore *)a1, 1);
    }
    else
    {
      v3((CStatusBarPropertyStore *)a1, 1);
    }
  }
  return v1;
}
