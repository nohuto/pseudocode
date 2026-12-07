/*
 * XREFs of IommuSetAddressSpace
 * Callers:
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuSetAddressSpace(__int64 a1, KSPIN_LOCK a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v4; // di
  unsigned __int8 CurrentIrql; // bp
  KSPIN_LOCK *v6; // r14
  KSPIN_LOCK *v7; // rbx
  KSPIN_LOCK *v8; // rdi
  __int64 v9; // r13
  KIRQL v11; // [rsp+B0h] [rbp+18h]

  v2 = *(KSPIN_LOCK **)(a1 + 8);
  v4 = KeAcquireSpinLockRaiseToDpc(&IommupPasidTableLock);
  v11 = v4;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KxAcquireSpinLock(v2 + 3);
  v6 = v2 + 5;
  v2[4] = a2;
  v7 = (KSPIN_LOCK *)v2[5];
  if ( v7 != v2 + 5 )
  {
    do
    {
      v8 = (KSPIN_LOCK *)v7[3];
      if ( v8 != v7 + 3 )
      {
        do
        {
          v9 = *(_QWORD *)(v8[5] + 24);
          if ( (int)guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 16)) >= 0 )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(v9 + 16));
          }
          v8 = (KSPIN_LOCK *)*v8;
        }
        while ( v8 != v7 + 3 );
        v6 = v2 + 5;
      }
      v7 = (KSPIN_LOCK *)*v7;
    }
    while ( v7 != v6 );
    v4 = v11;
  }
  KxReleaseSpinLock((volatile signed __int64 *)v2 + 3);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  KeReleaseSpinLock(&IommupPasidTableLock, v4);
  return 0LL;
}
