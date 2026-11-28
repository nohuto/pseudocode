/*
 * XREFs of ?OnItemsDeleted@CDeferredCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1802C0170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeferredCollectionSink::OnItemsDeleted(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  RTL_SRWLOCK *v5; // rdi
  PVOID Ptr; // rcx
  unsigned int v11; // ebx

  v5 = a1 + 7;
  AcquireSRWLockShared(a1 + 7);
  Ptr = a1[9].Ptr;
  if ( Ptr )
    v11 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)Ptr + 56LL))(Ptr, a2, a3, a4, a5);
  else
    v11 = -2147467259;
  ReleaseSRWLockShared(v5);
  return v11;
}
