/*
 * XREFs of IommuFinalizeDeviceReset
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuFinalizeDeviceReset(__int64 a1)
{
  KSPIN_LOCK *v1; // rbp
  char v3; // r14
  _QWORD *v4; // rsi
  volatile signed __int32 *v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // rdi
  unsigned __int8 CurrentIrql; // r12
  KSPIN_LOCK i; // rdi
  KSPIN_LOCK *v10; // r8
  __int64 v11; // r9
  unsigned int v12; // edx

  v1 = *(KSPIN_LOCK **)(a1 + 96);
  v3 = 0;
  v4 = (_QWORD *)v1[3];
  if ( HalpHvIommu )
  {
    return 3221225659LL;
  }
  v5 = (volatile signed __int32 *)(v4 + 49);
  if ( !v4[41] || !v4[42] )
  {
    return 3221225659LL;
  }
  v6 = KeAbPreAcquire((__int64)(v4 + 49), 0LL, 0LL);
  v7 = v6;
  if ( _interlockedbittestandset64(v5, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4 + 49, (char *)v6, (__int64)(v4 + 49));
  }
  if ( v7 )
  {
    *((_BYTE *)v7 + 10) = 1;
  }
  guard_dispatch_icall_no_overrides(v4[2], v1[5], *(unsigned int *)(a1 + 60));
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KxAcquireSpinLock(v1 + 2);
  for ( i = v1[7]; (KSPIN_LOCK *)i != v1 + 7; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i + 40) )
    {
      *(_BYTE *)(i + 40) = 0;
      v3 = 1;
      KxAcquireSpinLock(v4 + 50);
      v10 = v1 + 11;
      v11 = 512LL;
      do
      {
        v12 = *((_DWORD *)v10 + 1);
        if ( (v12 & 1) != 0 && ((v12 >> 1) & 0xFFFFF) == *(_DWORD *)(*(_QWORD *)(i + 32) + 16LL) )
        {
          *v10 = 0LL;
        }
        ++v10;
        --v11;
      }
      while ( v11 );
      KxReleaseSpinLock(v4 + 50);
      guard_dispatch_icall_no_overrides(v4[2], v1[5], *(unsigned int *)(*(_QWORD *)(i + 32) + 16LL));
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)v1 + 2);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v4 + 49);
  }
  KeAbPostRelease((ULONG_PTR)(v4 + 49));
  return v3 == 0 ? 0xC0000225 : 0;
}
