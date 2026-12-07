/*
 * XREFs of EQoSHkeRegister
 * Callers:
 *     EQoSHkeUpdateLayerRegistration
 * Callees:
 *     _guard_dispatch_icall
 *     EQoSAcquirePushLockExclusive
 *     EQoSHkeDereferenceBindingContext
 *     EQoSReleasePushLockExclusive
 *     RoReferenceEx
 */

__int64 EQoSHkeRegister()
{
  int v0; // ebx
  __int64 v1; // rax

  if ( !EQoSHkeBindingContext )
  {
    return 3221225635LL;
  }
  EQoSAcquirePushLockExclusive(&EQoSHkePushLock);
  if ( !EQoSHkeBindingContext
    || *(_DWORD *)(EQoSHkeBindingContext + 64)
    || !RoReferenceEx((volatile signed __int32 *)EQoSHkeBindingContext) )
  {
    EQoSReleasePushLockExclusive(&EQoSHkePushLock);
    return 3221225635LL;
  }
  *(_DWORD *)(EQoSHkeBindingContext + 64) = 3;
  EQoSReleasePushLockExclusive(&EQoSHkePushLock);
  v0 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 8LL))(
         *(_QWORD *)(EQoSHkeBindingContext + 8),
         EQoSHkeBindingContext + 32,
         EQoSHkeBindingContext + 56);
  EQoSAcquirePushLockExclusive(&EQoSHkePushLock);
  if ( v0 >= 0 )
  {
    if ( *(_DWORD *)(EQoSHkeBindingContext + 64) == 1 )
    {
      EQoSReleasePushLockExclusive(&EQoSHkePushLock);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 16LL))(
        *(_QWORD *)(EQoSHkeBindingContext + 8),
        *(_QWORD *)(EQoSHkeBindingContext + 56));
      EQoSAcquirePushLockExclusive(&EQoSHkePushLock);
      v1 = EQoSHkeBindingContext;
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
      *(_QWORD *)(v1 + 56) = 0LL;
      EQoSReleasePushLockExclusive(&EQoSHkePushLock);
      EQoSHkeDereferenceBindingContext();
      return (unsigned int)-1073741661;
    }
    else
    {
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 2;
      EQoSReleasePushLockExclusive(&EQoSHkePushLock);
    }
  }
  else
  {
    *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
    EQoSReleasePushLockExclusive(&EQoSHkePushLock);
    EQoSHkeDereferenceBindingContext();
  }
  return (unsigned int)v0;
}
