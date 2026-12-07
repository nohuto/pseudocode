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

__int64 __fastcall IommuSetAddressSpace(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  KIRQL v4; // di
  unsigned __int8 CurrentIrql; // bp
  _QWORD *v6; // r14
  _QWORD *v7; // rbx
  __int64 v8; // rbp
  _QWORD *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r13
  __int64 v14; // [rsp+28h] [rbp-70h]
  unsigned __int8 v15; // [rsp+40h] [rbp-58h]
  char v16; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+10h]
  KIRQL v18; // [rsp+B0h] [rbp+18h]
  __int64 v19; // [rsp+B8h] [rbp+20h]

  v17 = a2;
  v2 = a1[1];
  v16 = 0;
  v19 = *a1;
  v4 = KeAcquireSpinLockRaiseToDpc(&IommupPasidTableLock);
  v18 = v4;
  CurrentIrql = KeGetCurrentIrql();
  v15 = CurrentIrql;
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KxAcquireSpinLock((PKSPIN_LOCK)(v2 + 24));
  v6 = (_QWORD *)(v2 + 40);
  *(_QWORD *)(v2 + 32) = a2;
  v7 = *(_QWORD **)(v2 + 40);
  if ( v7 != (_QWORD *)(v2 + 40) )
  {
    v8 = v19;
    do
    {
      v9 = (_QWORD *)v7[3];
      if ( v9 != v7 + 3 )
      {
        v10 = v17;
        do
        {
          v16 = 1;
          v11 = *(unsigned int *)(v2 + 16);
          v19 = v9[5];
          v12 = *(_QWORD *)(v19 + 24);
          if ( (int)guard_dispatch_icall_no_overrides(
                      *(_QWORD *)(v12 + 16),
                      *(_QWORD *)(*(_QWORD *)(v19 + 72) + 40LL),
                      v11,
                      v10,
                      &v16) >= 0
            && v16 )
          {
            LODWORD(v14) = 0;
            guard_dispatch_icall_no_overrides(
              *(_QWORD *)(v12 + 16),
              *(unsigned int *)(v2 + 16),
              *(unsigned int *)(v8 + 16),
              *(_QWORD *)(v19 + 72),
              0LL,
              v14,
              0LL);
          }
          v9 = (_QWORD *)*v9;
        }
        while ( v9 != v7 + 3 );
        v6 = (_QWORD *)(v2 + 40);
      }
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != v6 );
    CurrentIrql = v15;
    v4 = v18;
  }
  KxReleaseSpinLock((volatile signed __int64 *)(v2 + 24));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  KeReleaseSpinLock(&IommupPasidTableLock, v4);
  return 0LL;
}
