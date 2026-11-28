/*
 * XREFs of ?IsEqualNoLock@CImmersiveProxyMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1800BE7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::IsEqualNoLock(struct IUnknown *this, struct IUnknown *a2, int *a3)
{
  unsigned int v4; // ebx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdx

  v4 = 0;
  AddRef = this[10].AddRef;
  if ( AddRef )
    return (*(unsigned int (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)AddRef + 2) + 184LL))(
             *((_QWORD *)AddRef + 2),
             a2);
  else
    *a3 = SHIsSameObject(a2, this - 9);
  return v4;
}
