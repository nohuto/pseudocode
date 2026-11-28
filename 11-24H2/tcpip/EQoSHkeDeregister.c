/*
 * XREFs of EQoSHkeDeregister @ 0x140257F68
 * Callers:
 *     EQoSHkeUpdateLayerRegistration @ 0x140172EC0 (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSHkeClientNotifyDetachProvider @ 0x140257E60 (EQoSHkeClientNotifyDetachProvider.c)
 * Callees:
 *     EQoSAcquirePushLockExclusive @ 0x140172E54 (EQoSAcquirePushLockExclusive.c)
 *     EQoSHkeDereferenceBindingContext @ 0x140172E88 (EQoSHkeDereferenceBindingContext.c)
 *     EQoSReleasePushLockExclusive @ 0x140172F2C (EQoSReleasePushLockExclusive.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 EQoSHkeDeregister()
{
  __int64 v0; // rax

  if ( EQoSHkeBindingContext )
  {
    EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
    if ( EQoSHkeBindingContext && *(_DWORD *)(EQoSHkeBindingContext + 64) == 2 )
    {
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 1;
      EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 16LL))(
        *(_QWORD *)(EQoSHkeBindingContext + 8),
        *(_QWORD *)(EQoSHkeBindingContext + 56));
      EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
      v0 = EQoSHkeBindingContext;
      *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
      *(_QWORD *)(v0 + 56) = 0LL;
      EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
      EQoSHkeDereferenceBindingContext();
      return 0LL;
    }
    EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
  }
  return 3221225635LL;
}
