/*
 * XREFs of EQoSHkeDeregister
 * Callers:
 *     EQoSHkeClientNotifyDetachProvider
 *     EQoSHkeUpdateLayerRegistration
 * Callees:
 *     _guard_dispatch_icall
 *     EQoSAcquirePushLockExclusive
 *     EQoSHkeDereferenceBindingContext
 *     EQoSReleasePushLockExclusive
 */

__int64 EQoSHkeDeregister()
{
  __int64 v0; // rax

  if ( EQoSHkeBindingContext )
  {
    EQoSAcquirePushLockExclusive(&EQoSHkePushLock);
    if ( EQoSHkeBindingContext && *(_DWORD *)(EQoSHkeBindingContext + 64) == 2 )
    {
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 1;
      EQoSReleasePushLockExclusive(&EQoSHkePushLock);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 16LL))(
        *(_QWORD *)(EQoSHkeBindingContext + 8),
        *(_QWORD *)(EQoSHkeBindingContext + 56));
      EQoSAcquirePushLockExclusive(&EQoSHkePushLock);
      v0 = EQoSHkeBindingContext;
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
      *(_QWORD *)(v0 + 56) = 0LL;
      EQoSReleasePushLockExclusive(&EQoSHkePushLock);
      EQoSHkeDereferenceBindingContext();
      return 0LL;
    }
    EQoSReleasePushLockExclusive(&EQoSHkePushLock);
  }
  return 3221225635LL;
}
