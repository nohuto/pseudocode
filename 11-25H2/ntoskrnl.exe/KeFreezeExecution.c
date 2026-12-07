/*
 * XREFs of KeFreezeExecution
 * Callers:
 *     ExpWaitForBootDevices
 *     KdEnterDebugger
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeDisableInterrupts
 *     KeEnumerateNextProcessor
 *     KeQueryPerformanceCounter
 *     KeRemoveProcessorAffinityEx
 *     KeStallExecutionProcessor
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSendFreeze
 *     KiSetDebuggerOwner
 *     KiStartDebugAccumulation
 *     KxAcquireSpinLock
 *     KxTryToAcquireSpinLock
 *     memset_0
 *     RtlWriteTryAcquireTickLock
 *     VslRequestSecureKernelDebuggerBreakIn
 */

bool KeFreezeExecution()
{
  int v0; // edx
  bool v1; // r12
  unsigned __int8 CurrentIrql; // r15
  int v3; // edi
  char v4; // r14
  unsigned int v5; // esi
  char v6; // di
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v8; // rcx
  int v9; // esi
  signed __int64 v10; // rbx
  __int64 v11; // rbx
  LARGE_INTEGER v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  unsigned int v16; // [rsp+20h] [rbp-E0h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h]
  struct _KAFFINITY_EX v20; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(&v20, 0, sizeof(v20));
  v19 = 0LL;
  v18 = 0LL;
  v16 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  v1 = KeDisableInterrupts();
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v0) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v0);
  }
  KiFreezeFlag = 4;
  if ( (KeGetCurrentPrcb()->IpiFrozen & 0xF) != 4 )
  {
LABEL_4:
    v3 = 750000;
    do
    {
      v4 = KxTryToAcquireSpinLock((volatile signed __int32 *)&KdDebuggerLock);
      if ( v4 )
      {
        break;
      }
      if ( KiFreezeExecutionLock )
      {
        goto LABEL_4;
      }
      KeStallExecutionProcessor(4u);
      --v3;
    }
    while ( v3 );
    v5 = v4 != 0 ? 4 * (750000 - v3) : 0;
    KxAcquireSpinLock(&KiFreezeExecutionLock);
    v6 = 1;
    if ( v4 || (KiFreezeFlag & 1) == 0 )
    {
      KdPortLocked = v4;
    }
    else
    {
      KiFreezeFlag |= 8u;
    }
    if ( v5 > KdDebuggerLockMaxWaitTime )
    {
      KdDebuggerLockMaxWaitTime = v5;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    KiStartDebugAccumulation((__int64)CurrentPrcb);
    LOBYTE(v8) = 1;
    guard_dispatch_icall_no_overrides(v8, 0LL);
    KiClockLatencyMeasurementEnabled = 0;
    if ( ((unsigned int)KeNumberProcessors_0 > 1 || CurrentPrcb->Number) && !PoAllProcIntrDisabled )
    {
      KiFreezeOwner = (__int64)CurrentPrcb;
      CurrentPrcb->IpiFrozen = 4;
      KiSetDebuggerOwner((__int64)CurrentPrcb);
      if ( !KiFreezeTimeout || PpmNonInterruptibleCount )
      {
        v9 = 20000;
      }
      else
      {
        v9 = 20000 * KiFreezeTimeout;
      }
      CurrentPrcb->ClockKeepAlive = 1;
      *(_QWORD *)&v20.Count = 2097153LL;
      memset_0(&v20.8, 0, sizeof(v20.8));
      KiCopyAffinityEx(&v20, v20.Size, (struct _KAFFINITY_EX *)&KeActiveProcessors);
      KeRemoveProcessorAffinityEx(&v20.Count, CurrentPrcb->Number);
      if ( !KiRecoveryInProgress && (KiBugCheckActive & 3) == 3 )
      {
        v6 = 0;
      }
      KiSendFreeze(&v20, v6);
      *((_QWORD *)&v18 + 1) = v20.Bitmap[0];
      *(_QWORD *)&v18 = &v20;
LABEL_33:
      while ( !(unsigned int)KeEnumerateNextProcessor(&v16, (unsigned __int16 **)&v18) )
      {
        v10 = *((_QWORD *)&KiProcessorBlock + v16);
        while ( *(_DWORD *)(v10 + 11656) != 2 )
        {
          if ( !v9 )
          {
            KiFreezeFlag |= 2u;
            _InterlockedCompareExchange64(&KiFreezeSkippedProcessor, v10, 0LL);
            if ( VslVsmEnabled && (_BYTE)KdDebuggerEnabled && (KiBugCheckActive & 3) == 0 )
            {
              VslRequestSecureKernelDebuggerBreakIn();
            }
            goto LABEL_33;
          }
          KeStallExecutionProcessor(0x32u);
          --v9;
        }
      }
    }
    KiOldIrql = CurrentIrql;
    if ( !PoAllProcIntrDisabled )
    {
      v11 = MmWriteableSharedUserData;
      if ( RtlWriteTryAcquireTickLock((signed __int64 *)(MmWriteableSharedUserData + 832)) )
      {
        v12 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v13 = KeMaximumIncrement;
        v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
            + 10000000 * (v12.QuadPart - SharedUserData.BaselineInterruptTimeQpc) / PerformanceFrequency.LowPart;
        *(_DWORD *)(MmWriteableSharedUserData + 16) = HIDWORD(v14);
        *(_QWORD *)(MmWriteableSharedUserData + 8) = v14;
        if ( (_DWORD)v13 )
        {
          KiTickOffset = v13 * (v14 / v13 + 1) - v14;
          *(_DWORD *)(MmWriteableSharedUserData + 808) = (v14 / v13) >> 32;
          *(_QWORD *)(MmWriteableSharedUserData + 800) = v14 / v13;
        }
        ++*(_QWORD *)(v11 + 832);
      }
    }
  }
  return v1;
}
