/*
 * XREFs of KiSchedulerApc
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     __security_check_cookie
 *     DbgkForwardException
 *     HvlNotifyLongSpinWait
 *     KeWaitForSingleObject
 *     KiAcquireThreadLockRaiseToDpc
 *     KiCheckForKernelApcDelivery
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiInsertQueueApc
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiRemoveQueueApc
 *     KiSignalThreadForApc
 *     memset_0
 */

void __fastcall KiSchedulerApc(__int64 a1)
{
  int v2; // edx
  int v3; // r14d
  KPROCESSOR_MODE v4; // di
  bool v5; // si
  __int64 v6; // rsi
  KPROCESSOR_MODE v7; // si
  bool v8; // zf
  int v9; // eax
  unsigned int v10; // eax
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r15
  unsigned int v13; // esi
  unsigned __int8 v14; // dl
  unsigned __int8 v15[16]; // [rsp+30h] [rbp-99h] BYREF
  _DWORD v16[44]; // [rsp+40h] [rbp-89h] BYREF

  memset_0(v16, 0, 0x98uLL);
  v3 = *(_DWORD *)(a1 + 120) & 0x8000;
  v15[0] = 0;
  if ( (*(_DWORD *)(a1 + 120) & 0x400) != 0 && !v3 )
  {
    KiHandleDeferredPreemption(a1);
  }
  if ( !*(_DWORD *)(a1 + 740) && !v3 )
  {
    v4 = (*(_DWORD *)(a1 + 116) & 0x40000) != 0;
    if ( (*(_DWORD *)(a1 + 116) & 0x40000) == 0 )
    {
      v6 = *(_QWORD *)(a1 + 144);
      if ( v6 )
      {
        --*(_WORD *)(a1 + 486);
        v7 = *(_BYTE *)(v6 + 368) & 1;
        v8 = (*(_WORD *)(a1 + 486))++ == 0xFFFF;
        v4 = v7;
        if ( v8 && *(_QWORD *)(a1 + 152) != a1 + 152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
    }
    v5 = (*(_BYTE *)(a1 + 194) & 2) != 0;
    if ( (*(_BYTE *)(a1 + 194) & 2) != 0 )
    {
      KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)a1, v15);
      v14 = v15[0];
      v5 = (*(_BYTE *)(a1 + 194) & 2) != 0;
      *(_BYTE *)(a1 + 194) &= ~2u;
      KiReleaseThreadLockLowerIrql((struct _KTHREAD *)a1, v14);
    }
    *(_DWORD *)(a1 + 116) |= 0x80000u;
    KeWaitForSingleObject((PVOID)(a1 + 736), Suspended, v4, 0, 0LL);
    *(_DWORD *)(a1 + 116) &= ~0x80000u;
    if ( v5 )
    {
      KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)a1, v15);
      if ( *(_QWORD *)(a1 + 168) != a1 + 168 )
      {
        *(_BYTE *)(a1 + 194) |= 2u;
      }
      KiReleaseThreadLockLowerIrql((struct _KTHREAD *)a1, v15[0]);
    }
  }
  *(_DWORD *)(a1 + 116) &= ~0x40000u;
  if ( v3 )
  {
    v9 = *(_DWORD *)(a1 + 120);
    v16[40] = -1073741523;
    v16[41] = -1073739996;
    v16[42] = -1073739995;
    v10 = v9 & 0xC0000;
    if ( v10 )
    {
      v16[1] = 1;
      v16[0] = v16[((unsigned __int64)v10 >> 18) + 39];
      DbgkForwardException((__int64)v16, 1, 1);
      DbgkForwardException((__int64)v16, 0, 1);
    }
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v13 = 0;
    v15[0] = CurrentIrql;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v13);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(a1 + 64) );
    }
    if ( (*(_DWORD *)(a1 + 116) & 0x4000) != 0 )
    {
      v8 = *(_BYTE *)(a1 + 730) == 0;
      *(_QWORD *)(a1 + 680) = KiSchedulerApcTerminate;
      *(_BYTE *)(a1 + 729) = 1;
      if ( !v8 )
      {
        KiRemoveQueueApc(a1 + 648);
      }
      *(_BYTE *)(a1 + 730) = 1;
      KiInsertQueueApc(a1 + 648);
      KiSignalThreadForApc(CurrentPrcb, a1 + 648, CurrentIrql, 0);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    KiExitDispatcher(CurrentPrcb, 0, 1, 0, CurrentIrql);
  }
}
