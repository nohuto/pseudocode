/*
 * XREFs of KeDisableTimer2
 * Callers:
 *     ?SmCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ExDeleteTimer
 *     ExpDeleteTimer2
 *     ExpShutdownWorkerFactory
 *     MiStoreEvictThread
 *     PopPowerButtonWorkCallback
 *     PopThermalZoneRemove
 * Callees:
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceTimedEvent
 *     KeAddProcessorAffinityEx
 *     KeGenericProcessorCallback
 *     KiAcquireTimer2CollectionLockIfInserted
 *     KiAcquireTimer2LockUnlessDisabled
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveTimer2
 *     KiTraceCancelTimer2
 *     KiUpdateTimer2Flags
 *     KxReleaseSpinLock
 *     memset_0
 */

char __fastcall KeDisableTimer2(__int64 a1, char a2, char a3, __int64 *a4)
{
  int v6; // edx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r14
  char v10; // r13
  __int64 v11; // rsi
  __int64 v12; // r14
  unsigned __int8 CurrentIrql; // r15
  __int64 v14; // rdx
  char v15; // r12
  unsigned int v16; // esi
  __int64 v17; // rdx
  char updated; // r14
  char v19; // r15
  unsigned __int64 v21; // rdi
  char v22; // al
  char v23; // [rsp+30h] [rbp-D0h]
  bool v26; // [rsp+34h] [rbp-CCh]
  unsigned int v27; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  __int64 v31; // [rsp+58h] [rbp-A8h]
  _OWORD v32[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v34[264]; // [rsp+88h] [rbp-78h] BYREF

  memset_0(&v33, 0, 0x108uLL);
  v27 = 32;
  v29 = 0LL;
  v7 = 0LL;
  v30 = 0LL;
  v8 = 0LL;
  v31 = 0LL;
  memset(v32, 0, sizeof(v32));
  v23 = 0;
  v9 = 0LL;
  if ( (DWORD2(PerfGlobalGroupMask) & 0x20000) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 96);
    v10 = 1;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
  }
  else
  {
    v10 = 0;
  }
  if ( a4 )
  {
    v11 = *a4;
    v12 = a4[1];
    if ( v10 && v11 )
    {
      LOBYTE(v31) = 8;
      v29 = v11;
      v30 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v12), KiWaitNever));
    }
    v6 = KiWaitNever;
    v8 = KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v11), KiWaitNever);
    v9 = KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v12), KiWaitNever);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
  }
  v26 = KiAcquireTimer2LockUnlessDisabled(a1);
  if ( !v26 )
  {
    if ( a4 )
    {
      *(_QWORD *)(a1 + 112) = v8;
      *(_QWORD *)(a1 + 120) = v9;
    }
    v15 = a2;
    if ( !a2 )
    {
      goto LABEL_14;
    }
    if ( KiAcquireTimer2CollectionLockIfInserted(a1) )
    {
      KiRemoveTimer2(a1);
      KxReleaseSpinLock((volatile signed __int64 *)&KiTimer2CollectionLock);
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 1) & 0xA) == 0 )
      {
LABEL_14:
        v16 = 6;
LABEL_15:
        if ( v10 )
        {
          EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v32, 0x40020000u);
        }
        updated = KiUpdateTimer2Flags(a1, v27, v16);
        if ( KiIrqlFlags )
        {
          LOBYTE(v17) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
        }
        __writecr8(CurrentIrql);
        v19 = a3;
        if ( a3 && !updated )
        {
          v33 = 2097153LL;
          memset_0(v34, 0, 0x100uLL);
          KeAddProcessorAffinityEx((unsigned __int16 *)&v33, KiClockTimerOwner);
          KeGenericProcessorCallback(&v33, (char (__fastcall *)(__int64, __int64))xHalTimerWatchdogStop, 0LL, 2);
        }
        goto LABEL_20;
      }
      v27 = 36;
    }
    v23 = 1;
    v16 = 4;
    goto LABEL_15;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v14) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
  }
  __writecr8(CurrentIrql);
  updated = 0;
  v19 = a3;
  v15 = a2;
LABEL_20:
  if ( v10 && !v26 )
  {
    v21 = KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(KiWaitNever ^ v7, KiWaitNever));
    if ( v23 )
    {
      KiTraceCancelTimer2(a1, v21);
    }
    v22 = v31;
    v28 = 0x7E35C6C7F3DD7277LL * (KiWaitNever ^ __ROR8__(v21 ^ _byteswap_uint64(KiWaitAlways ^ a1), KiWaitNever));
    if ( v15 )
    {
      v22 = v31 | 1;
      LOBYTE(v31) = v31 | 1;
    }
    if ( v19 )
    {
      v22 |= 2u;
      LOBYTE(v31) = v22;
    }
    if ( updated )
    {
      EtwTraceTimedEvent(3947, 1073872896, (unsigned int)&v28, 32, 5246466, (__int64)v32);
    }
    else
    {
      LOBYTE(v31) = v22 | 4;
      EtwTraceTimedEvent(3947, 1073872896, (unsigned int)&v28, 32, 1538, (__int64)v32);
    }
  }
  return v23;
}
