/*
 * XREFs of NtFlipObjectOpen
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?OpenEndpoint@CFlipManager@@QEAAJHPEAPEAX@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlCopyToUser
 */

__int64 __fastcall NtFlipObjectOpen(void *a1, int a2, volatile void *a3, volatile void *a4)
{
  int v7; // edi
  unsigned __int64 *v9; // rsi
  HANDLE v10; // [rsp+40h] [rbp-28h] BYREF
  PVOID Object; // [rsp+48h] [rbp-20h] BYREF
  HANDLE Source; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 && a3 && a4 )
  {
    Object = 0LL;
    Source = 0LL;
    v10 = 0LL;
    v7 = FlipManagerObject::ResolveHandle(a1, 0, (__int64)a3, (struct FlipManagerObject **)&Object);
    if ( v7 >= 0 )
    {
      v9 = (unsigned __int64 *)Object;
      v7 = CPushLock::AcquireLockExclusive((PULONG_PTR)Object + 5);
      if ( v7 >= 0 )
      {
        Source = (HANDLE)-1LL;
        v7 = ObOpenObjectByPointer(v9, 0x40u, 0LL, (a2 != 0) + 1, g_pDxgkCompositionObjectType, 0, &Source);
        if ( v7 >= 0 )
        {
          v7 = CFlipManager::OpenEndpoint((CFlipManager *)(v9 + 4), a2 != 0, &v10);
        }
        CPushLock::ReleaseLock(v9 + 5);
      }
    }
    if ( v7 >= 0 )
    {
      RtlCopyToUser(a3, &Source, 8uLL);
      RtlCopyToUser(a4, &v10, 8uLL);
      Source = 0LL;
      v10 = 0LL;
    }
    if ( Source )
    {
      ObCloseHandle(Source, 1);
    }
    if ( v10 )
    {
      ObCloseHandle(v10, 1);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v7;
}
