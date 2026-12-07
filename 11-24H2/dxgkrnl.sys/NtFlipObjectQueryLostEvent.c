/*
 * XREFs of NtFlipObjectQueryLostEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyToUser
 */

__int64 __fastcall NtFlipObjectQueryLostEvent(void *a1, volatile void *Destination)
{
  int v4; // ebx
  struct FlipManagerObject *v5; // rdi
  __int64 v6; // r8
  HANDLE Source; // [rsp+60h] [rbp+8h] BYREF
  struct FlipManagerObject *v9; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v5 = 0LL;
  v9 = 0LL;
  Source = 0LL;
  KeEnterCriticalRegion();
  if ( !a1 || !Destination )
  {
    v4 = -1073741811;
  }
  if ( v4 >= 0 )
  {
    v4 = FlipManagerObject::ResolveHandle(a1, 0, v6, &v9);
    v5 = v9;
    if ( v4 >= 0 )
    {
      v4 = CPushLock::AcquireLockExclusive((PULONG_PTR)v9 + 5);
      if ( v4 >= 0 )
      {
        v4 = ObOpenObjectByPointer(*((PVOID *)v5 + 44), 0, 0LL, 0x100001u, (POBJECT_TYPE)ExEventObjectType, 1, &Source);
        CPushLock::ReleaseLock((PULONG_PTR)v5 + 5);
      }
      if ( v4 >= 0 )
      {
        RtlCopyToUser(Destination, &Source, 8uLL);
        Source = 0LL;
      }
    }
  }
  if ( Source )
  {
    ObCloseHandle(Source, 1);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
