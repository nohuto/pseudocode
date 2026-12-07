/*
 * XREFs of IommuBeginDeviceReset
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuBeginDeviceReset(__int64 a1, _DWORD *a2)
{
  char v2; // si
  __int64 v4; // rbp
  _QWORD *v5; // rax
  unsigned __int64 *v6; // rbx
  __int64 *v7; // rax
  __int64 *v8; // rdi
  unsigned __int8 CurrentIrql; // di
  volatile signed __int64 *v10; // r14
  __int64 **v11; // rbp
  __int64 *i; // rdx

  v2 = 0;
  if ( HalpHvIommu )
  {
    return 3221225659LL;
  }
  v4 = *(_QWORD *)(a1 + 96);
  v5 = *(_QWORD **)(v4 + 24);
  v6 = v5 + 50;
  if ( !v5[41] || !v5[42] )
  {
    return 3221225659LL;
  }
  v7 = KeAbPreAcquire((__int64)(v5 + 50), 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v6, (char *)v7, (__int64)v6);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v10 = (volatile signed __int64 *)(v4 + 16);
  KxAcquireSpinLock((PKSPIN_LOCK)(v4 + 16));
  v11 = (__int64 **)(v4 + 56);
  for ( i = *v11; i != (__int64 *)v11; i = (__int64 *)*i )
  {
    if ( !a2 || *(_DWORD *)(i[4] + 16) == *a2 )
    {
      *((_BYTE *)i + 40) = 1;
      v2 = 1;
    }
  }
  KxReleaseSpinLock(v10);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v6);
  }
  KeAbPostRelease((ULONG_PTR)v6);
  return v2 == 0 ? 0xC0000225 : 0;
}
