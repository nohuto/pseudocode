/*
 * XREFs of StorPortUnitIdleState
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_FixRaceAdapterD3UnitD0__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pquuuqq_EtwWriteTransfer
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterPoFxIdleComponent
 *     RaidIsUnitControlSupported
 *     StorUpdateCrashDumpPowerReady
 */

void __fastcall StorPortUnitIdleState(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rbp
  __int64 v6; // r8
  __int64 v7; // rsi
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // edx
  unsigned int v11; // edx
  __int64 *v12; // r14
  unsigned int v13; // r15d
  int *v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  _DWORD *v17; // rdx
  __int64 v18; // rcx
  KSPIN_LOCK *v19; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 v24; // rcx
  void (__fastcall *v25)(__int64, __int64, _DWORD *); // rax
  __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+30h] [rbp-68h]
  __int64 v30; // [rsp+38h] [rbp-60h]
  __int64 v31; // [rsp+40h] [rbp-58h]
  __int64 v32; // [rsp+48h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  _DWORD v34[2]; // [rsp+68h] [rbp-30h] BYREF
  __int64 v35; // [rsp+70h] [rbp-28h]
  int v36; // [rsp+78h] [rbp-20h]
  unsigned int v37; // [rsp+7Ch] [rbp-1Ch]

  v4 = a2;
  if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0
    && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
  {
    if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
    {
      McTemplateK0pquuuqq_EtwWriteTransfer(
        *(_QWORD *)(a1 + 24),
        &EventUnitIdleStateStart,
        v6,
        **(_QWORD **)(a1 + 1872),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
        *(_BYTE *)(a1 + 104),
        *(_BYTE *)(a1 + 105),
        *(_BYTE *)(a1 + 106),
        v4,
        a3);
    }
    v7 = a1 + 1872;
    if ( a3 )
    {
      v9 = *(_QWORD *)v7;
      *(_QWORD *)(a1 + 2136) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v10 = *(_DWORD *)(v9 + 32);
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 108LL) & 1) != 0 )
      {
        v11 = v10 | 0x40;
      }
      else
      {
        v11 = v10 & 0xFFFFFFBF;
      }
      *(_DWORD *)(v9 + 32) = v11;
    }
    else
    {
      ++*(_DWORD *)(a1 + 2188);
      if ( *(_QWORD *)(a1 + 2136) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v7 + 32LL) & 0x40) != 0 || (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 108LL) & 1) != 0 )
        {
          v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 2136);
          *(_QWORD *)(a1 + 2144) += v8 / 0x2710;
          if ( v8 / 0x2710 >= 0x2710 )
          {
            ++*(_DWORD *)(a1 + 2196);
          }
        }
        *(_QWORD *)(a1 + 2136) = 0LL;
      }
    }
    v12 = (__int64 *)(a1 + 24);
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = a3;
    if ( *(_DWORD *)(a1 + 1040) && a3 )
    {
      StorUpdateCrashDumpPowerReady(*v12);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v7 + 32LL) & 4) == 0 || !RaidIsUnitControlSupported(a1, 7) )
    {
      if ( (*(_BYTE *)(*v12 + 110) & 0x40) != 0
        && (*(_DWORD *)(*(_QWORD *)v7 + 32LL) & 0x1000) != 0
        && *(_QWORD *)(*v12 + 4960) )
      {
        if ( a3 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3608), 0, 1) == 1 )
          {
            RaidAdapterPoFxIdleComponent(*(_QWORD *)(a1 + 24), 0, 0);
          }
        }
        else if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3608), 1, 0) )
        {
          RaidAdapterPoFxActivateComponent(*(_QWORD *)(a1 + 24), 0, 0);
        }
      }
      goto LABEL_61;
    }
    v13 = 1;
    v14 = *(int **)(*(_QWORD *)v7 + 8LL);
    v15 = *v14;
    if ( *v14 == 1 )
    {
      if ( (unsigned int)v4 < v14[2] )
      {
        v16 = (v4 << 6) + 16;
LABEL_29:
        v17 = (int *)((char *)v14 + v16);
        if ( v17 && *v17 == 2 )
        {
          v13 = v17[8];
        }
      }
    }
    else if ( (v15 == 2 || v15 == 3) && (unsigned int)v4 < v14[2] )
    {
      v16 = (v4 << 6) + 24;
      goto LABEL_29;
    }
    v18 = *(_QWORD *)(a1 + 24);
    if ( (*(_BYTE *)(v18 + 112) & 0x40) != 0 )
    {
      v13 = 1;
    }
    if ( a3 <= v13
      && *(_QWORD *)(v18 + 4960)
      && !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3608), 1, 0)
      && !RaidAdapterPoFxActivateComponent(*(_QWORD *)(a1 + 24), 0, 0) )
    {
      v19 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 24) + 80LL);
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLock(v19, &LockHandle);
      IsEnabledDeviceUsageNoInline = Feature_FixRaceAdapterD3UnitD0__private_IsEnabledDeviceUsageNoInline();
      v21 = *(_QWORD *)(a1 + 24);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( *(int *)(v21 + 348) > 1 || (*(_BYTE *)(v21 + 107) & 4) != 0 )
        {
          goto LABEL_40;
        }
      }
      else if ( *(int *)(v21 + 348) > 1 )
      {
LABEL_40:
        *(_BYTE *)(a1 + 2040) = 1;
        *(_DWORD *)(a1 + 2044) = a3;
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(v21 + 4944), (PSLIST_ENTRY)(a1 + 2064));
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( !StorEtwLoggingEnabled || (byte_140176512 & 0x10) == 0 )
        {
          goto LABEL_68;
        }
        v23 = (const EVENT_DESCRIPTOR *)&EventUnitIdleStateQueued;
LABEL_67:
        v26 = *(_QWORD *)(a1 + 24);
        LODWORD(v32) = a3;
        LODWORD(v31) = v4;
        LOBYTE(v30) = *(_BYTE *)(a1 + 106);
        LOBYTE(v29) = *(_BYTE *)(a1 + 105);
        LOBYTE(v28) = *(_BYTE *)(a1 + 104);
        LODWORD(v27) = *(_DWORD *)(v26 + 56);
        McTemplateK0pquuuqq_EtwWriteTransfer(v26, v23, v22, **(_QWORD **)(a1 + 1872), v27, v28, v29, v30, v31, v32);
LABEL_68:
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
        return;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( RaidIsUnitControlSupported(a1, 7) )
    {
      v24 = *(_QWORD *)(a1 + 24);
      v34[0] = 1;
      v34[1] = 24;
      v35 = a1 + 96;
      v36 = v4;
      v37 = a3;
      v25 = *(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)(v24 + 608) + 200LL);
      if ( v25 )
      {
        v25(*(_QWORD *)(v24 + 616) + 16LL, 7LL, v34);
      }
    }
    if ( a3 > v13
      && *(_QWORD *)(*(_QWORD *)(a1 + 24) + 4960LL)
      && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 3608), 0, 1) == 1 )
    {
      RaidAdapterPoFxIdleComponent(*(_QWORD *)(a1 + 24), 0, 0);
    }
LABEL_61:
    if ( *(_DWORD *)(a1 + 1040) && !a3 )
    {
      StorUpdateCrashDumpPowerReady(*(_QWORD *)(a1 + 24));
    }
    PoFxCompleteIdleState(**(POHANDLE **)(a1 + 1872), v4);
    if ( !StorEtwLoggingEnabled || (byte_140176512 & 0x10) == 0 )
    {
      goto LABEL_68;
    }
    v23 = (const EVENT_DESCRIPTOR *)&EventUnitIdleStateStop;
    goto LABEL_67;
  }
}
