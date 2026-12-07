/*
 * XREFs of ?ConsumerQueryBufferInfo@FlipManagerObject@@QEAAJ_KPEAU_LUID@@PEAPEAX@Z
 * Callers:
 *     NtFlipObjectConsumerQueryBufferInfo
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     DxgkGetSharedAllocationObjectType
 */

__int64 __fastcall FlipManagerObject::ConsumerQueryBufferInfo(
        FlipManagerObject *this,
        __int64 a2,
        struct _LUID *a3,
        void **a4)
{
  unsigned __int64 *v4; // rsi
  CEndpointResourceStateManager *v9; // rcx
  NTSTATUS v10; // ebx
  struct CFlipResourceState *ResourceState; // rdi
  _OBJECT_TYPE *ObjectType; // rax

  v4 = (unsigned __int64 *)((char *)this + 40);
  v10 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v10 >= 0 )
  {
    ResourceState = CEndpointResourceStateManager::FindResourceState(v9, a2, (struct _LIST_ENTRY *)((char *)this + 136));
    if ( ResourceState )
    {
      ObjectType = DxgkGetSharedAllocationObjectType();
      v10 = ObOpenObjectByPointer(
              *(PVOID *)(*((_QWORD *)ResourceState + 3) + 56LL),
              0,
              0LL,
              0xF0000u,
              ObjectType,
              0,
              a4);
      if ( v10 >= 0 )
      {
        *a3 = *(struct _LUID *)(*((_QWORD *)ResourceState + 3) + 72LL);
      }
    }
    else
    {
      v10 = STATUS_INVALID_PARAMETER;
    }
    CPushLock::ReleaseLock(v4);
  }
  return (unsigned int)v10;
}
