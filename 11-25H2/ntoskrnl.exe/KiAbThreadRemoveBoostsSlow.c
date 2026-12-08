/*
 * XREFs of KiAbThreadRemoveBoostsSlow
 * Callers:
 *     KeAbPreAcquire
 *     KiAbConvertWaiterToOwnerEntry
 *     KiAbCrossThreadRelease
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiAbThreadRemoveBoosts
 * Callees:
 *     EtwTraceAutoBoostClearFloor
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeThreadPriority
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetPriorityThread
 *     PsBoostThreadIoEx
 *     PsBoostThreadIoQoS
 */

void __fastcall KiAbThreadRemoveBoostsSlow(ULONG_PTR BugCheckParameter1, __int64 a2, int a3, __int64 *a4)
{
  __int64 v6; // rbp
  unsigned int v8; // esi
  char v9; // bp
  __int64 *v10; // r15
  unsigned __int8 CurrentIrql; // cl
  bool i; // zf
  int v13; // eax
  unsigned int v14; // r14d
  int v15; // r12d
  char v16; // al
  char v17; // al
  unsigned int v18; // edx
  int v19; // eax
  struct _KPRCB *CurrentPrcb; // r14
  __int64 *v21; // rsi
  unsigned __int8 v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 )
  {
    v6 = a2;
    if ( (a3 & 0x40000000) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter1 + 860));
      PsBoostThreadIoEx(BugCheckParameter1, 1, 0, 0LL);
    }
    if ( a3 < 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter1 + 864));
      PsBoostThreadIoQoS(BugCheckParameter1, 1);
    }
    v8 = a3 & 0x3FFFFFFF;
    if ( (a3 & 0x3FFFFFFF) != 0 )
    {
      v9 = 0;
      v23 = 0LL;
      v22 = -1;
      if ( a4 )
      {
        v10 = a4;
      }
      else
      {
        v10 = &v23;
        CurrentIrql = KeGetCurrentIrql();
        v22 = CurrentIrql;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
      }
      for ( i = !_BitScanForward((unsigned int *)&v13, v8); !i; i = !_BitScanForward((unsigned int *)&v13, v8) )
      {
        v14 = 0;
        v15 = (char)v13 + 1;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
        {
          do
          {
            if ( (++v14 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v14);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)(BugCheckParameter1 + 64) );
        }
        v16 = *(_BYTE *)(v15 + BugCheckParameter1 + 824);
        if ( !v16 )
        {
          KeBugCheckEx(0x157u, BugCheckParameter1, v15, 2uLL, 0LL);
        }
        v17 = v16 - 1;
        *(_BYTE *)(v15 + BugCheckParameter1 + 824) = v17;
        if ( !v17 )
        {
          v18 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v15);
          *(_DWORD *)(BugCheckParameter1 + 856) = v18;
          if ( v18 < 1 << v15 && *(char *)(BugCheckParameter1 + 195) <= 31 )
          {
            v19 = KiComputeThreadPriority((PKTHREAD)BugCheckParameter1, 0, 0);
            if ( v19 < *(char *)(BugCheckParameter1 + 195) )
            {
              KiSetPriorityThread((PKTHREAD)BugCheckParameter1, v10, v19);
            }
          }
        }
        *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
        v8 &= v8 - 1;
      }
      if ( !a4 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v21 = (__int64 *)*v10;
        if ( *v10 )
        {
          *v10 = *v21;
          do
          {
            KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v21 - 27), v10, 0LL);
            v21 = (__int64 *)*v10;
            ++v9;
            if ( *v10 )
            {
              *v10 = *v21;
            }
            if ( (v9 & 0xF) == 0 )
            {
              KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
            }
          }
          while ( v21 );
        }
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
        KiCheckForThreadDispatch(CurrentPrcb, v22);
      }
      v6 = a2;
    }
    if ( (WORD2(xmmword_140FC7B50) & 0x1000) != 0 )
    {
      EtwTraceAutoBoostClearFloor(BugCheckParameter1, v6, a3);
    }
  }
}
