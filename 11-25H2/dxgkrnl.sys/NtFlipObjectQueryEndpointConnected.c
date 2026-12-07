/*
 * XREFs of NtFlipObjectQueryEndpointConnected
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _guard_dispatch_icall
 *     RtlCopyToUser
 */

__int64 __fastcall NtFlipObjectQueryEndpointConnected(HANDLE Handle, int a2, volatile void *a3)
{
  unsigned __int64 *v6; // r14
  NTSTATUS v7; // esi
  unsigned __int64 *v8; // rbx
  __int64 v9; // rbx
  BOOL Source; // [rsp+70h] [rbp+8h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  if ( Handle && a3 )
  {
    KeEnterCriticalRegion();
    v6 = 0LL;
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(Handle, 0, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
    v8 = (unsigned __int64 *)Object;
    if ( v7 >= 0 )
    {
      if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 4 )
      {
        v6 = v8;
      }
      else
      {
        ObfDereferenceObject(v8);
        v7 = STATUS_OBJECT_TYPE_MISMATCH;
      }
    }
    if ( v7 >= 0 )
    {
      v7 = CPushLock::AcquireLockExclusive(v6 + 5);
      if ( v7 >= 0 )
      {
        v9 = *(unsigned __int64 *)((char *)v6 + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL) + 80);
        CPushLock::ReleaseLock(v6 + 5);
        Source = v9 != 0;
        RtlCopyToUser(a3, &Source, 4uLL);
      }
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      ObfDereferenceObject(v6);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v7;
}
