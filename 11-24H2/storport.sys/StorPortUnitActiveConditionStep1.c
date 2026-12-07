/*
 * XREFs of StorPortUnitActiveConditionStep1
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAdapterRestartGateway
 *     RaidIsUnitControlSupported
 *     RaUnitStartResetIo
 *     RiNormalizeDeviceQueue
 *     StorSubmitIoGatewayItem
 */

void __fastcall StorPortUnitActiveConditionStep1(__int64 a1, int a2)
{
  int v2; // edi
  __int64 v4; // r8
  int v5; // r12d
  __int64 v6; // rcx
  __int64 v7; // r8
  KIRQL v8; // r15
  KIRQL v9; // al
  signed __int64 v10; // r14
  bool v11; // zf
  signed __int64 v12; // rax
  __int64 v13; // rax
  signed __int64 v14; // rdi
  __int64 v15; // r14
  char v16; // r8
  __int64 v17; // rax
  signed __int64 v18; // rdx
  signed __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  signed __int64 v22; // rax
  signed __int64 v23; // rtt
  KIRQL v24; // di
  __int64 v25; // rdx
  __int64 v26; // rcx
  char v27; // dl
  __int64 v28; // rcx
  _QWORD *v29; // rax
  _QWORD *v30; // rsi
  _QWORD *v31; // rcx
  __int64 v32; // r14
  __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  KIRQL v38; // di
  __int64 v39; // rcx
  __int64 v40; // rcx
  KIRQL v41; // al
  __int64 v42; // rdx
  int v43; // ecx
  __int64 v44; // [rsp+20h] [rbp-99h]
  __int64 v45; // [rsp+28h] [rbp-91h]
  __int64 v46; // [rsp+30h] [rbp-89h]
  __int64 v47; // [rsp+38h] [rbp-81h]
  __int64 v48; // [rsp+40h] [rbp-79h]
  KIRQL v49; // [rsp+50h] [rbp-69h]
  _DWORD v51[2]; // [rsp+58h] [rbp-61h] BYREF
  __int64 v52; // [rsp+60h] [rbp-59h]
  int v53; // [rsp+68h] [rbp-51h]
  char v54; // [rsp+6Ch] [rbp-4Dh]
  __int16 v55; // [rsp+6Dh] [rbp-4Ch]
  char v56; // [rsp+6Fh] [rbp-4Ah]
  __int128 v57; // [rsp+70h] [rbp-49h] BYREF
  __int64 v58; // [rsp+80h] [rbp-39h]
  int v59; // [rsp+88h] [rbp-31h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-29h] BYREF
  _OWORD v61[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int128 v62; // [rsp+C8h] [rbp+Fh]
  __int64 v63; // [rsp+D8h] [rbp+1Fh]

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 504) & 0x8000) == 0
    || !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
  {
    return;
  }
  if ( StorEtwLoggingEnabled && (byte_140176522 & 0x10) != 0 )
  {
    McTemplateK0pquuuq_EtwWriteTransfer(
      *(_QWORD *)(a1 + 24),
      &EventUnitActiveConditionStart,
      v4,
      **(_QWORD **)(a1 + 1872),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
      *(_BYTE *)(a1 + 104),
      *(_BYTE *)(a1 + 105),
      *(_BYTE *)(a1 + 106),
      v2);
  }
  v5 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1872) + 32LL) & 4) != 0
    && RaidIsUnitControlSupported(a1, 6)
    && RaidIsUnitControlSupported(a1, 6) )
  {
    v21 = *(_QWORD *)(a1 + 24) + 376LL;
    v55 = 0;
    v56 = 0;
    v51[0] = 1;
    v51[1] = 24;
    v52 = a1 + 96;
    v53 = 0;
    v54 = 1;
    RaCallMiniportUnitControl(v21, 6LL, (__int64)v51);
  }
  v6 = *(_QWORD *)(a1 + 1872);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 96), &LockHandle);
  *(_DWORD *)(*(_QWORD *)(a1 + 1872) + 32LL) |= 2u;
  if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0
    && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
  {
    while ( 1 )
    {
      v29 = (_QWORD *)(*(_QWORD *)(a1 + 1872) + 80LL);
      if ( (_QWORD *)*v29 == v29 )
      {
        break;
      }
      v30 = *(_QWORD **)(*(_QWORD *)(a1 + 1872) + 88LL);
      if ( (_QWORD *)*v30 != v29 || (v31 = (_QWORD *)v30[1], (_QWORD *)*v31 != v30) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(*(_QWORD *)(a1 + 1872) + 88LL) = v31;
      *v31 = v29;
      v32 = v30[2];
      v33 = *(_QWORD *)(*(_QWORD *)(v32 + 184) + 8LL);
      v34 = *(unsigned __int8 *)(v33 + 2);
      if ( (_BYTE)v34 == 40 )
      {
        v34 = *(_DWORD *)(v33 + 20);
      }
      v35 = v34 - 16;
      if ( !v35 || (v36 = v35 - 2) == 0 || (v37 = v36 - 1) == 0 || v37 == 13 )
      {
        v38 = KfRaiseIrql(2u);
        RaUnitStartResetIo(*(_QWORD *)(a1 + 8), v32, a1 + 1824);
        KeLowerIrql(v38);
      }
      ExFreePoolWithTag(v30, 'OPaR');
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
    v2 = a2;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(_BYTE *)(a1 + 759) )
  {
    *(_BYTE *)(a1 + 759) = 0;
    memset(v61, 0, sizeof(v61));
    v63 = 0LL;
    v62 = 0LL;
    if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
    {
      v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
      *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x40u;
      v25 = *(_QWORD *)(a1 + 32);
      if ( (*(_DWORD *)(v25 + 80) & 0x1E0) == 0 && *(int *)(v25 + 84) <= 0 )
      {
        v39 = *(_QWORD *)(a1 + 24);
        *(_QWORD *)&v61[0] = 0x3800000038LL;
        DWORD2(v61[0]) = 3;
        WORD4(v62) = 1;
        HIDWORD(v62) = 4;
        WORD5(v62) = *(_WORD *)(v39 + 56);
        LOWORD(v63) = *(_WORD *)(a1 + 104);
        BYTE2(v63) = *(_BYTE *)(a1 + 106);
        if ( *(_DWORD *)v39 == 1094997074 )
        {
          v40 = v39 + 376;
        }
        else if ( *(_DWORD *)v39 == 1314275652 )
        {
          v40 = v39 + 168;
        }
        else
        {
          v40 = 0LL;
        }
        RaCallMiniportUnitControl(v40, 31LL, (__int64)v61);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v24);
    }
    v57 = 0LL;
    v58 = 0LL;
    v8 = 0;
    v59 = 0;
    if ( KeGetCurrentIrql() != 2 )
    {
      v5 = 0;
      v8 = KfRaiseIrql(2u);
    }
    v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 792));
    v10 = *(_QWORD *)(a1 + 808);
    v49 = v9;
    if ( (v10 & 1) == 0 )
    {
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 800));
      ExRundownCompleted((PEX_RUNDOWN_REF)(a1 + 800));
      do
      {
        v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 808), v10 | 1, v10);
        v11 = v10 == v12;
        v10 = v12;
      }
      while ( !v11 && (v12 & 1) == 0 );
    }
    v13 = RiNormalizeDeviceQueue(a1 + 720, 0);
    v14 = *(_QWORD *)(a1 + 808);
    v15 = v13;
    v16 = 0;
    while ( (v14 & 3) != 0
         && !*(_DWORD *)(a1 + 748)
         && !*(_DWORD *)(a1 + 736)
         && !*(_DWORD *)(a1 + 752)
         && !*(_BYTE *)(a1 + 757)
         && !*(_BYTE *)(a1 + 759)
         && !*(_BYTE *)(a1 + 756)
         && *(int *)(a1 + 744) <= 0
         && !*(_BYTE *)(a1 + 758) )
    {
      v17 = v14;
      if ( (v14 & 1) != 0 )
      {
        if ( !v16 )
        {
          ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(a1 + 800));
          v16 = 1;
        }
        v17 = v14 ^ 1;
      }
      v18 = v17 ^ 2;
      if ( (v14 & 2) == 0 )
      {
        v18 = v17;
      }
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 808), v18, v14);
      v11 = v14 == v19;
      v14 = v19;
      if ( v11 )
      {
        if ( *(_BYTE *)(a1 + 757) || *(_BYTE *)(a1 + 759) || *(_BYTE *)(a1 + 756) || *(int *)(a1 + 744) > 0 )
        {
          v22 = *(_QWORD *)(a1 + 808);
          if ( (v22 & 3) == 0 )
          {
            do
            {
              v23 = v22;
              v22 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 808), v22 | 2, v22);
            }
            while ( v23 != v22 && (v22 & 3) == 0 );
          }
        }
        break;
      }
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 792), v49);
    if ( !v15 )
    {
      goto LABEL_38;
    }
    if ( StorSubmitIoGatewayItem(*(_QWORD *)(a1 + 728), v15, &v57) )
    {
      v26 = *(_QWORD *)(a1 + 728);
      v27 = *(_BYTE *)(*(_QWORD *)(v26 + 48) + 112LL);
      if ( FeatureFixKcsanRacyAccessV2 )
      {
        if ( (v27 & 4) == 0 || *(_DWORD *)(v26 + 40) != 1699901262 || !*(_DWORD *)(v26 + 24) || *(_DWORD *)(v26 + 192) )
        {
          goto LABEL_38;
        }
      }
      else if ( (v27 & 4) == 0
             || *(_DWORD *)(v26 + 40) != 1699901262
             || !*(_DWORD *)(v26 + 24)
             || *(_DWORD *)(v26 + 192) )
      {
        goto LABEL_38;
      }
      *(_DWORD *)(v26 + 40) = 0;
      RaidAdapterRestartGateway((char *)v26);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(a1 + 712))(
        *(_QWORD *)(a1 + 704),
        v15 - 120,
        &v57,
        0LL);
    }
LABEL_38:
    if ( !v5 )
    {
      KeLowerIrql(v8);
    }
    if ( !*(_BYTE *)(a1 + 759) )
    {
      v20 = *(_QWORD *)(a1 + 32);
      if ( v20 )
      {
        v41 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v20 + 24));
        v42 = *(_QWORD *)(a1 + 32);
        v43 = *(_DWORD *)(v42 + 80);
        if ( (v43 & 8) != 0 )
        {
          *(_DWORD *)(v42 + 80) = v43 & 0xFFFFFFF7;
          *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x10u;
          KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v41);
          *(_QWORD *)(*(_QWORD *)(a1 + 32) + 72LL) = 0LL;
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(*(_QWORD *)(a1 + 32) + 64LL),
            RaAcquirePowerRefWorkRoutine,
            CriticalWorkQueue,
            (PVOID)(*(_QWORD *)(a1 + 32) + 64LL));
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v42 + 24), v41);
        }
      }
    }
    v2 = a2;
  }
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_140176522 & 0x10) != 0 )
    {
      v28 = *(_QWORD *)(a1 + 24);
      LODWORD(v48) = v2;
      LOBYTE(v47) = *(_BYTE *)(a1 + 106);
      LOBYTE(v46) = *(_BYTE *)(a1 + 105);
      LOBYTE(v45) = *(_BYTE *)(a1 + 104);
      LODWORD(v44) = *(_DWORD *)(v28 + 56);
      McTemplateK0pquuuq_EtwWriteTransfer(
        v28,
        &EventUnitActiveConditionStop,
        v7,
        **(_QWORD **)(a1 + 1872),
        v44,
        v45,
        v46,
        v47,
        v48);
    }
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
}
