/*
 * XREFs of ?OnUniqueLeafCountChanged@CDeferredCollectionSink@@UEAAJXZ @ 0x1802C0290
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnUniqueLeafCountChanged(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  PVOID Ptr; // rcx
  unsigned int v4; // ebx

  v1 = this + 7;
  AcquireSRWLockShared(this + 7);
  Ptr = this[9].Ptr;
  if ( Ptr )
    v4 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 80LL))(Ptr);
  else
    v4 = -2147467259;
  ReleaseSRWLockShared(v1);
  return v4;
}
