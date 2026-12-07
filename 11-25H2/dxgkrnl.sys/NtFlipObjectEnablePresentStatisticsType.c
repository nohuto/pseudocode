/*
 * XREFs of NtFlipObjectEnablePresentStatisticsType
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtFlipObjectEnablePresentStatisticsType(void *a1, unsigned int a2, int a3)
{
  __int64 v6; // r8
  int v7; // ebx
  int v8; // eax
  PVOID v9; // rdi
  __int64 v10; // r8
  PVOID Object; // [rsp+40h] [rbp+8h] BYREF

  Object = 0LL;
  KeEnterCriticalRegion();
  if ( a1 )
  {
    v8 = FlipManagerObject::ResolveHandle(a1, 2u, v6, (struct FlipManagerObject **)&Object);
    v9 = Object;
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = CPushLock::AcquireLockExclusive((PULONG_PTR)Object + 5);
      if ( v7 >= 0 )
      {
        LOBYTE(v10) = a3 != 0;
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)v9 + 32) + 16LL))(
               *((_QWORD *)v9 + 32),
               a2,
               v10);
        CPushLock::ReleaseLock((PULONG_PTR)v9 + 5);
      }
    }
    if ( v9 )
    {
      ObfDereferenceObject(v9);
    }
  }
  else
  {
    v7 = -1073741811;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
