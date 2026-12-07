/*
 * XREFs of ?GetAt@CImmersiveAppArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetAt@CImmersiveAppArray@@W7EAAJIAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveAppArray::GetAt(CImmersiveAppArray *this, __int64 a2, struct _GUID *a3, void **a4)
{
  CEnumerableObjectCollection *v4; // rcx
  __int64 (__fastcall *v5)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **); // rax

  v4 = (CEnumerableObjectCollection *)*((_QWORD *)this + 3);
  v5 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
  if ( v5 == CEnumerableObjectCollection::GetAt )
  {
    return CEnumerableObjectCollection::GetAt(v4, a2, a3, a4);
  }
  else
  {
    return v5(v4, a2, a3, a4);
  }
}
