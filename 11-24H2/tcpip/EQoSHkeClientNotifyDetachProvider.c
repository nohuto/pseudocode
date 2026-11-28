/*
 * XREFs of EQoSHkeClientNotifyDetachProvider @ 0x140257E60
 * Callers:
 *     <none>
 * Callees:
 *     EQoSAcquirePushLockExclusive @ 0x140172E54 (EQoSAcquirePushLockExclusive.c)
 *     EQoSReleasePushLockExclusive @ 0x140172F2C (EQoSReleasePushLockExclusive.c)
 *     EQoSHkeDeregister @ 0x140257F68 (EQoSHkeDeregister.c)
 */

__int64 __fastcall EQoSHkeClientNotifyDetachProvider(__int64 a1)
{
  bool v2; // di

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1) == 1;
  EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  if ( *(_DWORD *)(a1 + 64) == 2 )
  {
    EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
    EQoSHkeDeregister();
    EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  }
  else if ( *(_DWORD *)(a1 + 64) == 3 )
  {
    *(_DWORD *)(a1 + 64) = 1;
  }
  EQoSHkeBindingContext = 0LL;
  EQoSReleasePushLockExclusive((__int64)&EQoSHkePushLock);
  return !v2 ? 0x103 : 0;
}
