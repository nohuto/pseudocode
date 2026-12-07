/*
 * XREFs of NtFlipObjectConsumerEndProcessPresent
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?FreeCurrentUpdates@CFlipManager@@AEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 */

__int64 __fastcall NtFlipObjectConsumerEndProcessPresent(void *a1)
{
  __int64 v2; // r8
  int v3; // eax
  unsigned __int64 *v4; // rbx
  int v5; // edi
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  Object = 0LL;
  KeEnterCriticalRegion();
  v3 = FlipManagerObject::ResolveHandle(a1, 1u, v2, (struct FlipManagerObject **)&Object);
  v4 = (unsigned __int64 *)Object;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v5 = CPushLock::AcquireLockExclusive((PULONG_PTR)Object + 5);
    if ( v5 >= 0 )
    {
      CFlipManager::FreeCurrentUpdates((CFlipManager *)(v4 + 4));
      CPushLock::ReleaseLock(v4 + 5);
    }
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
