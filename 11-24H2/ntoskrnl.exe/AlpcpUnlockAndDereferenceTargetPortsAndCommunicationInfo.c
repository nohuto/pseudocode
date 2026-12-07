/*
 * XREFs of AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo
 * Callers:
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchNewMessage
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo(
        __int64 a1,
        volatile signed __int64 *a2,
        volatile signed __int64 *a3)
{
  ULONG_PTR v3; // rbx

  v3 = a1 - 16;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 16), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a1 - 16);
  }
  KeAbPostRelease(v3);
  if ( _InterlockedCompareExchange64(a2 + 44, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a2 + 44);
  }
  KeAbPostRelease((ULONG_PTR)(a2 + 44));
  if ( a3 != a2 )
  {
    if ( _InterlockedCompareExchange64(a3 + 44, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(a3 + 44);
    }
    KeAbPostRelease((ULONG_PTR)(a3 + 44));
  }
  ObfDereferenceObject((PVOID)a2);
  return ObfDereferenceObject((PVOID)a3);
}
