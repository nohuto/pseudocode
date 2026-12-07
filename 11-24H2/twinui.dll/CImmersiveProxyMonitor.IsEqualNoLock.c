/*
 * XREFs of ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqualNoLock(struct IUnknown *this, struct IUnknown *a2, int *a3)
{
  unsigned int v4; // ebx
  ULONG (__cdecl *AddRef)(IUnknown *); // rdx

  v4 = 0;
  AddRef = this[10].lpVtbl->AddRef;
  if ( AddRef )
  {
    return (*(unsigned int (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)AddRef + 2) + 184LL))(
             *((_QWORD *)AddRef + 2),
             a2);
  }
  else
  {
    *a3 = SHIsSameObject(a2, this - 9);
  }
  return v4;
}
