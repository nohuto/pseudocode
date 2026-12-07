/*
 * XREFs of ?IsEqual@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqual(struct IUnknown *this, struct IUnknown *a2, int *a3)
{
  unsigned int v6; // ebx
  ULONG (__cdecl *AddRef)(IUnknown *); // rcx

  AcquireSRWLockShared(&stru_1804D1C28);
  v6 = 0;
  AddRef = this[10].lpVtbl->AddRef;
  if ( AddRef )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, int *))(**((_QWORD **)AddRef + 2) + 184LL))(
           *((_QWORD *)AddRef + 2),
           a2,
           a3);
  }
  else
  {
    *a3 = SHIsSameObject(a2, this - 9);
  }
  ReleaseSRWLockShared(&stru_1804D1C28);
  return v6;
}
