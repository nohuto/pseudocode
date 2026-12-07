/*
 * XREFs of sub_140976CA4
 * Callers:
 *     Phase1InitializationIoReady
 *     sub_14065D08C
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ClipInitHandles
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExGetExpirationDate
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ntoskrnl_20
 *     ntoskrnl_24
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsIsHostSilo
 *     SLUpdateLicenseDataInternal
 *     sub_1407D1068
 *     sub_140C72158
 */

void sub_140976CA4()
{
  __int64 v0; // rdi
  char v1; // r12
  _EJOB *CurrentServerSilo; // rax
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v4; // rsi
  __int64 *v5; // rax
  __int64 *v6; // r14
  struct _KTHREAD *v7; // rax
  __int64 *v8; // rax
  __int64 *v9; // r14
  struct _KTHREAD *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // r14
  int v13; // r15d
  char v14; // r14
  __int64 v15; // rdx
  __int128 *v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  struct _KTHREAD *v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // r14
  struct _KTHREAD *v22; // rax
  __int64 *v23; // rax
  __int64 *v24; // rsi
  _EJOB *v25; // rax
  unsigned int v26; // eax
  int ExpirationDate; // eax
  LARGE_INTEGER v28; // rcx
  LARGE_INTEGER Time; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v30[5]; // [rsp+28h] [rbp-48h] BYREF
  char v31; // [rsp+50h] [rbp-20h]
  int v32; // [rsp+51h] [rbp-1Fh]
  __int16 v33; // [rsp+55h] [rbp-1Bh]
  char v34; // [rsp+57h] [rbp-19h]
  __int128 v35; // [rsp+58h] [rbp-18h] BYREF

  Time.QuadPart = 0LL;
  v0 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  v1 = *(_BYTE *)(v0 + 46992);
  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( PsIsHostSilo(CurrentServerSilo) )
  {
    ClipInitHandles();
    sub_140C72158();
  }
  CurrentThread = KeGetCurrentThread();
  v4 = (volatile signed __int64 *)(v0 + 46840);
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire(v0 + 46840, 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v0 + 46840), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 46840), (char *)v5, v0 + 46840);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v32 = 0;
  v33 = 0;
  v34 = 0;
  memset(v30, 0, 32);
  v30[4] = 10800LL;
  v31 = 1;
  if ( InitSafeBootMode || InitIsWinPEMode )
  {
    v31 = 0;
  }
  ntoskrnl_20((_QWORD *)v0, (__int64)v30, -1, 1);
  if ( (_InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v0 + 46840));
  }
  KeAbPostRelease(v0 + 46840);
  KeLeaveCriticalRegion();
  v7 = KeGetCurrentThread();
  --v7->KernelApcDisable;
  v8 = KeAbPreAcquire(v0 + 46840, 0LL, 0LL);
  v9 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 46840), (char *)v8, v0 + 46840);
  }
  if ( v9 )
  {
    *((_BYTE *)v9 + 10) = 1;
  }
  *(_DWORD *)(v0 + 8) = 0;
  if ( (_InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v0 + 46840));
  }
  KeAbPostRelease(v0 + 46840);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)v0 )
  {
    v10 = KeGetCurrentThread();
    --v10->KernelApcDisable;
    v11 = KeAbPreAcquire(v0 + 46840, 0LL, 0LL);
    v12 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 46840), (char *)v11, v0 + 46840);
    }
    if ( v12 )
    {
      *((_BYTE *)v12 + 10) = 1;
    }
    v13 = sub_1407D1068((unsigned int **)v0);
    if ( v13 == -1073741762 )
    {
      *(_BYTE *)(v0 + 46992) = 1;
    }
    v14 = *(_BYTE *)(v0 + 46992);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v0 + 46840), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v0 + 46840));
    }
    KeAbPostRelease(v0 + 46840);
    KeLeaveCriticalRegion();
    if ( !v1 && v14 )
    {
      ntoskrnl_24(&KernelLicensingCacheCorrupt);
    }
    if ( v13 >= 0 && !v14 )
    {
      v15 = *(unsigned int *)(*(_QWORD *)v0 + 81920LL);
      if ( qword_140FD94B0 )
      {
        guard_dispatch_icall_no_overrides(v0, v15);
      }
      else
      {
        SLUpdateLicenseDataInternal(v0, v15, *(unsigned int **)v0);
      }
    }
    v16 = &v35;
    v17 = 16LL;
    do
    {
      v18 = __rdtsc();
      *(_BYTE *)v16 = v18;
      v16 = (__int128 *)((char *)v16 + 1);
      --v17;
    }
    while ( v17 );
    v19 = KeGetCurrentThread();
    --v19->KernelApcDisable;
    v20 = KeAbPreAcquire(v0 + 46840, 0LL, 0LL);
    v21 = v20;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v0 + 46840), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 46840), (char *)v20, v0 + 46840);
    }
    if ( v21 )
    {
      *((_BYTE *)v21 + 10) = 1;
    }
    *(_OWORD *)(v0 + 46993) = v35;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v0 + 46840), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v0 + 46840));
    }
    KeAbPostRelease(v0 + 46840);
    KeLeaveCriticalRegion();
    v22 = KeGetCurrentThread();
    --v22->KernelApcDisable;
    v23 = KeAbPreAcquire(v0 + 46840, 0LL, 0LL);
    v24 = v23;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v0 + 46840), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 46840), (char *)v23, v0 + 46840);
    }
    if ( v24 )
    {
      *((_BYTE *)v24 + 10) = 1;
    }
    v25 = PsGetCurrentServerSilo();
    if ( !PsIsHostSilo(v25) && *(_QWORD *)v0 )
    {
      ExFreePoolWithTag(*(PVOID *)v0, 'iSLS');
    }
    *(_QWORD *)v0 = 0LL;
    if ( !*(_QWORD *)(v0 + 46832) )
    {
      v26 = *(_DWORD *)(v0 + 46824);
      if ( v26 )
      {
        memset_0((void *)(v0 + 24), 0, 16LL * v26);
        *(_DWORD *)(v0 + 46824) = 0;
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v0 + 46840), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v0 + 46840));
    }
    KeAbPostRelease(v0 + 46840);
    KeLeaveCriticalRegion();
  }
  if ( !ExpSystemSetupInProgress )
  {
    ExpirationDate = ExGetExpirationDate(&Time);
    v28 = Time;
    if ( ExpirationDate < 0 )
    {
      v28.QuadPart = 0LL;
    }
    *(LARGE_INTEGER *)(MmWriteableSharedUserData + 712) = v28;
  }
}
