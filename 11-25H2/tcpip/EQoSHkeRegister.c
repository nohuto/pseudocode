/*
 * XREFs of EQoSHkeRegister @ 0x140258008
 * Callers:
 *     EQoSHkeUpdateLayerRegistration @ 0x140172CB0 (EQoSHkeUpdateLayerRegistration.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     EQoSAcquirePushLockExclusive @ 0x140172C44 (EQoSAcquirePushLockExclusive.c)
 *     EQoSHkeDereferenceBindingContext @ 0x140172C78 (EQoSHkeDereferenceBindingContext.c)
 *     EQoSReleasePushLockExclusive @ 0x140172D1C (EQoSReleasePushLockExclusive.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 EQoSHkeRegister()
{
  int v0; // ebx
  __int64 v1; // rax

  if ( !EQoSHkeBindingContext )
    return 3221225635LL;
  EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  if ( !EQoSHkeBindingContext
    || *(_DWORD *)(EQoSHkeBindingContext + 64)
    || !RoReferenceEx((volatile signed __int32 *)EQoSHkeBindingContext) )
  {
    EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
    return 3221225635LL;
  }
  *(_DWORD *)(EQoSHkeBindingContext + 64) = 3;
  EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
  v0 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 8LL))(
         *(_QWORD *)(EQoSHkeBindingContext + 8),
         EQoSHkeBindingContext + 32,
         EQoSHkeBindingContext + 56);
  EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  if ( v0 >= 0 )
  {
    if ( *(_DWORD *)(EQoSHkeBindingContext + 64) == 1 )
    {
      EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 16LL))(
        *(_QWORD *)(EQoSHkeBindingContext + 8),
        *(_QWORD *)(EQoSHkeBindingContext + 56));
      EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
      v1 = EQoSHkeBindingContext;
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
      *(_QWORD *)(v1 + 56) = 0LL;
      EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
      EQoSHkeDereferenceBindingContext();
      return (unsigned int)-1073741661;
    }
    else
    {
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 2;
      EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
    }
  }
  else
  {
    *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
    EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
    EQoSHkeDereferenceBindingContext();
  }
  return (unsigned int)v0;
}
