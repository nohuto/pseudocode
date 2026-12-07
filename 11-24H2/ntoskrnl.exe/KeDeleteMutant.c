/*
 * XREFs of KeDeleteMutant
 * Callers:
 *     ExpDeleteMutant
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAbCrossThreadDelete
 *     KeAbPostRelease
 *     KeInsertQueueDpc
 *     KiAcquireKobjectLockSafe
 *     KiAcquireReleaseObjectRundownLockExclusive
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLeaveCriticalRegionUnsafe
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

void __fastcall KeDeleteMutant(volatile signed __int32 *SystemArgument1)
{
  struct _KTHREAD *CurrentThread; // rbp
  int v2; // r12d
  __int64 v3; // rdi
  char v4; // r13
  unsigned __int8 CurrentIrql; // r15
  int v7; // ecx
  unsigned int v8; // esi
  volatile signed __int32 **v9; // rdx
  PVOID *v10; // rcx
  volatile signed __int32 *v11; // rsi
  volatile signed __int32 *v12; // rdx
  __int64 v13; // rax
  volatile signed __int32 **v14; // rcx
  char v15; // cl
  volatile signed __int32 v17; // [rsp+30h] [rbp-58h]
  struct _KPRCB *CurrentPrcb; // [rsp+90h] [rbp+8h]
  __int64 v19; // [rsp+A0h] [rbp+18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v2 = 0;
  v19 = 0LL;
  v3 = 0LL;
  v4 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(SystemArgument1);
  v7 = *((_DWORD *)SystemArgument1 + 1);
  *((_BYTE *)SystemArgument1 + 48) |= 1u;
  *((_DWORD *)SystemArgument1 + 1) = 1;
  if ( v7 > 0 )
  {
    _InterlockedAnd(SystemArgument1, 0xFFFFFF7F);
    goto LABEL_5;
  }
  v8 = 0;
  v17 = *SystemArgument1;
  BYTE2(v17) = 0;
  *SystemArgument1 = v17;
  v2 = *((unsigned __int8 *)SystemArgument1 + 49);
  v3 = *((_QWORD *)SystemArgument1 + 5);
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 64), 0LL) )
  {
    do
    {
      if ( (++v8 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v8);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v3 + 64) );
  }
  v9 = (volatile signed __int32 **)*((_QWORD *)SystemArgument1 + 3);
  v10 = (PVOID *)*((_QWORD *)SystemArgument1 + 4);
  if ( v9[1] != SystemArgument1 + 6 || *v10 != SystemArgument1 + 6 )
  {
LABEL_23:
    __fastfail(3u);
  }
  *v10 = v9;
  v9[1] = (volatile signed __int32 *)v10;
  if ( (SystemArgument1[12] & 2) != 0 )
  {
    v4 = 1;
    if ( (struct _KTHREAD *)v3 != CurrentThread )
    {
      ObfReferenceObjectWithTag((PVOID)v3, 'tlfD');
    }
  }
  *(_QWORD *)(v3 + 64) = 0LL;
  *((_QWORD *)SystemArgument1 + 5) = 0LL;
  v11 = (volatile signed __int32 *)*((_QWORD *)SystemArgument1 + 1);
  while ( v11 != SystemArgument1 + 2 )
  {
    v12 = *(volatile signed __int32 **)v11;
    v13 = (__int64)v11;
    v11 = v12;
    v14 = *(volatile signed __int32 ***)(v13 + 8);
    if ( *((_QWORD *)v12 + 1) != v13 || *v14 != (volatile signed __int32 *)v13 )
    {
      goto LABEL_23;
    }
    *v14 = v12;
    *((_QWORD *)v12 + 1) = v14;
    v15 = *(_BYTE *)(v13 + 16);
    switch ( v15 )
    {
      case 1:
        if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v13, *(unsigned __int16 *)(v13 + 18), &v19) )
        {
LABEL_26:
          if ( (*((_DWORD *)SystemArgument1 + 1))-- == 1 )
          {
            goto LABEL_27;
          }
        }
        break;
      case 2:
        *(_BYTE *)(v13 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v13 + 24), (__int64 *)v13);
        goto LABEL_26;
      case 4:
        *(_BYTE *)(v13 + 17) = 5;
        *((_DWORD *)SystemArgument1 + 1) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v13 + 24), (PVOID)SystemArgument1, (PVOID)v13);
        break;
      default:
        KiTryUnwaitThread((__int64)CurrentPrcb, v13, 256LL, 0LL);
        break;
    }
  }
LABEL_27:
  _InterlockedAnd(SystemArgument1, 0xFFFFFF7F);
  KiAcquireReleaseObjectRundownLockExclusive((unsigned __int64)SystemArgument1);
LABEL_5:
  KiExitDispatcher((unsigned __int64)CurrentPrcb, 0, 1, 1, CurrentIrql);
  if ( v4 )
  {
    if ( (struct _KTHREAD *)v3 != CurrentThread )
    {
      KeAbCrossThreadDelete((__int64)SystemArgument1, (struct _KTHREAD *)v3);
      ObfDereferenceObjectWithTag((PVOID)v3, 'tlfD');
      return;
    }
    KeAbPostRelease((ULONG_PTR)SystemArgument1);
  }
  else if ( (struct _KTHREAD *)v3 != CurrentThread )
  {
    return;
  }
  if ( v2 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
}
