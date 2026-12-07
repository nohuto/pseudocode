/*
 * XREFs of ?RemovePoolBuffer@FlipManagerObject@@QEAAJ_K@Z
 * Callers:
 *     NtFlipObjectRemovePoolBuffer
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemovePoolBufferState@CEndpointResourceStateManager@@QEAAXPEAVCPoolBufferResourceState@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall FlipManagerObject::RemovePoolBuffer(FlipManagerObject *this, __int64 a2)
{
  CEndpointResourceStateManager *v4; // rcx
  int v5; // ebx
  struct CFlipResourceState *ResourceState; // rbp
  __int64 Win32kImportTable; // rax

  v5 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v5 >= 0 )
  {
    v5 = 0;
    ResourceState = CEndpointResourceStateManager::FindResourceState(v4, a2, (struct _LIST_ENTRY *)((char *)this + 88));
    if ( ResourceState )
    {
      Win32kImportTable = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD, _QWORD))(Win32kImportTable + 272))(
        *((unsigned int *)this + 100),
        *((_QWORD *)ResourceState + 3));
      CEndpointResourceStateManager::RemovePoolBufferState((FlipManagerObject *)((char *)this + 88), ResourceState);
    }
    else
    {
      v5 = -1073741811;
    }
    CPushLock::ReleaseLock((PULONG_PTR)this + 5);
  }
  return (unsigned int)v5;
}
