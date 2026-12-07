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

void __fastcall KeDeleteMutant(ULONG_PTR BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rbp
  int v2; // r12d
  volatile signed __int32 *v3; // rdi
  char v4; // r13
  unsigned __int8 CurrentIrql; // r15
  int v7; // ecx
  unsigned int v8; // esi
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rsi
  _QWORD *v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // rcx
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
  KiAcquireKobjectLockSafe((volatile signed __int32 *)BugCheckParameter2);
  v7 = *(_DWORD *)(BugCheckParameter2 + 4);
  *(_BYTE *)(BugCheckParameter2 + 48) |= 1u;
  *(_DWORD *)(BugCheckParameter2 + 4) = 1;
  if ( v7 > 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
    goto LABEL_5;
  }
  v8 = 0;
  v17 = *(_DWORD *)BugCheckParameter2;
  BYTE2(v17) = 0;
  *(_DWORD *)BugCheckParameter2 = v17;
  v2 = *(unsigned __int8 *)(BugCheckParameter2 + 49);
  v3 = *(volatile signed __int32 **)(BugCheckParameter2 + 40);
  while ( _interlockedbittestandset64(v3 + 16, 0LL) )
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
    while ( *((_QWORD *)v3 + 8) );
  }
  v9 = *(_QWORD *)(BugCheckParameter2 + 24);
  v10 = *(_QWORD **)(BugCheckParameter2 + 32);
  if ( *(_QWORD *)(v9 + 8) != BugCheckParameter2 + 24 || *v10 != BugCheckParameter2 + 24 )
  {
LABEL_23:
    __fastfail(3u);
  }
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  if ( (*(_BYTE *)(BugCheckParameter2 + 48) & 2) != 0 )
  {
    v4 = 1;
    if ( v3 != (volatile signed __int32 *)CurrentThread )
    {
      ObfReferenceObjectWithTag((PVOID)v3, 'tlfD');
    }
  }
  *((_QWORD *)v3 + 8) = 0LL;
  *(_QWORD *)(BugCheckParameter2 + 40) = 0LL;
  v11 = *(_QWORD **)(BugCheckParameter2 + 8);
  while ( v11 != (_QWORD *)(BugCheckParameter2 + 8) )
  {
    v12 = (_QWORD *)*v11;
    v13 = (__int64)v11;
    v11 = v12;
    v14 = *(_QWORD **)(v13 + 8);
    if ( v12[1] != v13 || *v14 != v13 )
    {
      goto LABEL_23;
    }
    *v14 = v12;
    v12[1] = v14;
    v15 = *(_BYTE *)(v13 + 16);
    switch ( v15 )
    {
      case 1:
        if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v13, *(unsigned __int16 *)(v13 + 18), &v19) )
        {
LABEL_26:
          if ( (*(_DWORD *)(BugCheckParameter2 + 4))-- == 1 )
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
        *(_DWORD *)(BugCheckParameter2 + 4) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v13 + 24), (PVOID)BugCheckParameter2, (PVOID)v13);
        break;
      default:
        KiTryUnwaitThread((__int64)CurrentPrcb, v13, 256LL, 0LL);
        break;
    }
  }
LABEL_27:
  _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
  KiAcquireReleaseObjectRundownLockExclusive(BugCheckParameter2);
LABEL_5:
  KiExitDispatcher((unsigned __int64)CurrentPrcb, 0, 1, 1, CurrentIrql);
  if ( v4 )
  {
    if ( v3 != (volatile signed __int32 *)CurrentThread )
    {
      KeAbCrossThreadDelete(BugCheckParameter2, (ULONG_PTR)v3);
      ObfDereferenceObjectWithTag((PVOID)v3, 'tlfD');
      return;
    }
    KeAbPostRelease(BugCheckParameter2);
  }
  else if ( v3 != (volatile signed __int32 *)CurrentThread )
  {
    return;
  }
  if ( v2 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
}
