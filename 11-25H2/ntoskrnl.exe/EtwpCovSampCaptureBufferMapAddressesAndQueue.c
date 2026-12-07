/*
 * XREFs of EtwpCovSampCaptureBufferMapAddressesAndQueue
 * Callers:
 *     EtwpCovSampCaptureUserAddresses
 * Callees:
 *     EtwpCovSampCaptureBufferIsEmpty
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampProcessUpperBoundModule
 *     EtwpCovSampReleaseSamplerRundown
 *     EtwpCovSampStackHashLookup
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memset_0
 */

__int64 __fastcall EtwpCovSampCaptureBufferMapAddressesAndQueue(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v5; // rtt
  ULONG_PTR v6; // rdx
  __int64 v7; // rax
  unsigned __int64 *v8; // r14
  _KAFFINITY_EX *Affinity; // rdi
  unsigned int v10; // r13d
  unsigned int v11; // r12d
  struct _KTHREAD *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rsi
  ULONG_PTR v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // eax
  unsigned int v20; // r9d
  unsigned int v21; // r8d
  unsigned __int64 *v22; // r13
  unsigned __int64 v23; // r12
  unsigned int i; // r15d
  unsigned __int64 v25; // rsi
  unsigned int v26; // eax
  unsigned __int64 *v27; // rax
  unsigned __int64 v28; // rdx
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rcx
  ULONG_PTR v32; // r14
  int v33; // r12d
  ULONG_PTR v34; // rsi
  __int64 v35; // rdi
  __int64 v36; // r9
  unsigned __int8 *v37; // r8
  __int64 v38; // r10
  __int64 v39; // rcx
  __int64 v40; // rax
  struct _KTHREAD *v41; // rax
  __int64 *v42; // r13
  BOOL v43; // r13d
  struct _KTHREAD *v44; // rax
  __int64 *v45; // rax
  __int64 *v46; // rdi
  unsigned int v47; // eax
  unsigned int v48; // ecx
  struct _KTHREAD *v49; // rax
  __int64 *v50; // r13
  unsigned int v51; // [rsp+20h] [rbp-58h]
  volatile signed __int32 *v52; // [rsp+28h] [rbp-50h] BYREF
  ULONG_PTR v53; // [rsp+30h] [rbp-48h]
  ULONG_PTR v54; // [rsp+38h] [rbp-40h]
  unsigned int v56; // [rsp+90h] [rbp+18h]
  BOOL v57; // [rsp+90h] [rbp+18h]
  unsigned int v58; // [rsp+98h] [rbp+20h]

  v2 = a1;
  v54 = 0LL;
  if ( EtwpCovSampCaptureBufferIsEmpty(a2) )
  {
    goto LABEL_42;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  _m_prefetchw(&stru_140EFF4A0);
  v5 = stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v5 != _InterlockedCompareExchange64(
               (volatile signed __int64 *)&stru_140EFF4A0,
               (stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL) + 2,
               stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL)
    && !ExfAcquireRundownProtection(&stru_140EFF4A0) )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    goto LABEL_42;
  }
  v6 = qword_140EFF498;
  v7 = *(unsigned __int16 *)(a2 + 62);
  v54 = qword_140EFF498;
  v52 = 0LL;
  if ( *(_QWORD *)(v2 + 1312) )
  {
    v32 = *(_QWORD *)(v2 + 1312);
    v33 = 0;
    v34 = *(_QWORD *)(v2 + 1320);
    if ( v32 == v34 )
    {
      v34 = *(_QWORD *)(v2 + 1328);
    }
    v35 = *(_QWORD *)(v2 + 1336);
    v36 = 8 * v7;
    v37 = (unsigned __int8 *)(a2 + 64);
    v38 = v7;
    if ( (unsigned __int64)(8 * v7) >= 8 )
    {
      v36 = 0LL;
      do
      {
        v39 = v37[6]
            + 37 * (v37[5] + 37 * (v37[4] + 37 * (v37[3] + 37 * (v37[2] + 37 * (v37[1] + 37 * (*v37 + 37 * v35))))));
        v40 = v37[7];
        v37 += 8;
        v35 = v40 + 37 * v39;
        --v38;
      }
      while ( v38 );
    }
    if ( v36 != 2 )
    {
      switch ( v36 )
      {
        case 1LL:
          goto LABEL_58;
        case 3LL:
          goto LABEL_56;
        case 4LL:
          goto LABEL_55;
        case 5LL:
          goto LABEL_54;
        case 6LL:
          goto LABEL_53;
        case 7LL:
          LODWORD(v35) = *v37++ + 37 * v35;
LABEL_53:
          LODWORD(v35) = *v37++ + 37 * v35;
LABEL_54:
          LODWORD(v35) = *v37++ + 37 * v35;
LABEL_55:
          LODWORD(v35) = *v37++ + 37 * v35;
LABEL_56:
          LODWORD(v35) = *v37++ + 37 * v35;
          break;
        default:
          goto LABEL_59;
      }
    }
    LODWORD(v35) = *v37++ + 37 * v35;
LABEL_58:
    LODWORD(v35) = *v37 + 37 * v35;
LABEL_59:
    v41 = KeGetCurrentThread();
    --v41->KernelApcDisable;
    v42 = KeAbPreAcquire(v32, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v32, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)v32, 0, v42, v32);
    }
    if ( v42 )
    {
      *((_BYTE *)v42 + 10) = 1;
    }
    if ( (unsigned int)EtwpCovSampStackHashLookup(v32, v35, &v52) )
    {
      v43 = 0;
LABEL_65:
      v33 = 1;
    }
    else
    {
      v43 = 0;
      v47 = (unsigned int)(7 * *(_DWORD *)(v32 + 20)) >> 3;
      if ( *(_DWORD *)(v32 + 16) <= v47 )
      {
        v48 = _InterlockedIncrement((volatile signed __int32 *)(v32 + 16));
        v43 = v48 == v47;
        v57 = v43;
        if ( v48 < (unsigned int)(7 * *(_DWORD *)(v32 + 20)) >> 3 )
        {
          while ( !v52 || _InterlockedCompareExchange(v52, v35, 0) )
          {
            if ( (unsigned int)EtwpCovSampStackHashLookup(v32, v35, &v52) )
            {
              goto LABEL_65;
            }
          }
          v49 = KeGetCurrentThread();
          --v49->KernelApcDisable;
          v50 = KeAbPreAcquire(v34, 0LL, 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v34, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((signed __int64 *)v34, 0, v50, v34);
          }
          if ( v50 )
          {
            *((_BYTE *)v50 + 10) = 1;
          }
          LOBYTE(v33) = (unsigned int)EtwpCovSampStackHashLookup(v34, v35, &v52) != 0;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v34, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v34);
          }
          KeAbPostRelease(v34);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v43 = v57;
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v32, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v32);
    }
    KeAbPostRelease(v32);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v43 )
    {
      v44 = KeGetCurrentThread();
      --v44->KernelApcDisable;
      v45 = KeAbPreAcquire(v34, 0LL, 0LL);
      v46 = v45;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v34, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v34, (char *)v45, v34);
      }
      if ( v46 )
      {
        *((_BYTE *)v46 + 10) = 1;
      }
      *(_QWORD *)(v34 + 8) = KeGetCurrentThread();
      memset_0((void *)(v34 + 24), 0, 4LL * *(unsigned int *)(v34 + 20));
      *(_QWORD *)(v34 + 8) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v34, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v34);
      }
      KeAbPostRelease(v34);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      *(_DWORD *)(v34 + 16) = 0;
      _InterlockedExchange64((volatile __int64 *)(v2 + 1312), v34);
    }
    if ( v33 )
    {
      goto LABEL_42;
    }
    v6 = v54;
  }
  v8 = (unsigned __int64 *)(a2 + 64);
  Affinity = KeGetCurrentThread()->ApcState.Process[4].Affinity;
  if ( !Affinity )
  {
LABEL_42:
    if ( a2 )
    {
      EtwpCovSampCaptureBufferRelease(v2, (_SLIST_ENTRY *)a2);
    }
    return EtwpCovSampReleaseSamplerRundown(v54);
  }
  v10 = *(unsigned __int16 *)(a2 + 62);
  v58 = *(unsigned __int16 *)(a2 + 60);
  v53 = v6 + 16;
  v51 = v10;
  v11 = 0;
  v12 = KeGetCurrentThread();
  --v12->KernelApcDisable;
  v13 = KeAbPreAcquire((__int64)&Affinity->8, 0LL, 0LL);
  v14 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&Affinity->8, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(Affinity->Bitmap, (char *)v13, (__int64)&Affinity->8);
  }
  if ( v14 )
  {
    *((_BYTE *)v14 + 10) = 1;
  }
  v15 = v53;
  Affinity->StaticBitmap[1] = (unsigned __int64)KeGetCurrentThread();
  if ( v15 == *(_QWORD *)&Affinity->Count )
  {
    v20 = v58;
    if ( v58 )
    {
      v21 = 0;
      v56 = 0;
      v22 = 0LL;
      v23 = 0LL;
      for ( i = 0; i < v51; ++v8 )
      {
        v25 = *v8;
        if ( v22 )
        {
          if ( v25 < v23 || v25 >= *v22 )
          {
            v22 = 0LL;
          }
          else
          {
            v28 = v22[1];
            if ( v28 )
            {
              goto LABEL_30;
            }
          }
        }
        v26 = EtwpCovSampProcessUpperBoundModule((__int64)Affinity, *v8);
        v21 = v56;
        v20 = v58;
        if ( v26 >= LODWORD(Affinity->StaticBitmap[3]) )
        {
          goto LABEL_27;
        }
        v27 = (unsigned __int64 *)(Affinity->StaticBitmap[2] + 16LL * v26);
        v28 = v27[1];
        v23 = *v27 - *(_QWORD *)(v28 + 40);
        if ( v25 < v23 )
        {
          goto LABEL_27;
        }
        v22 = v27;
LABEL_30:
        v29 = *(_DWORD *)(v28 + 132) == 0;
        *(_DWORD *)(v28 + 136) = SharedUserData.TickCount.LowPart;
        if ( v29 )
        {
          _InterlockedExchange((volatile __int32 *)(v28 + 132), 1);
        }
        v30 = v21++;
        v56 = v21;
        v31 = 8 * v30;
        *(_DWORD *)(v31 + a2 + 64) = *(_DWORD *)(v28 + 124);
        *(_DWORD *)(v31 + a2 + 68) = v25 - v23;
        if ( v21 >= v20 )
        {
          break;
        }
LABEL_27:
        ++i;
      }
      v2 = a1;
      v11 = v56;
      v10 = v51;
      v15 = v53;
    }
  }
  if ( (struct _KTHREAD *)Affinity->StaticBitmap[1] == KeGetCurrentThread() )
  {
    Affinity->StaticBitmap[1] = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Affinity->8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&Affinity->8);
    }
    KeAbPostRelease((ULONG_PTR)Affinity->Bitmap);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v15 = v53;
  }
  v16 = 1140LL;
  if ( Affinity != (_KAFFINITY_EX *)(v15 + 1248) )
  {
    v16 = 1132LL;
  }
  v17 = 1136LL;
  if ( Affinity != (_KAFFINITY_EX *)(v15 + 1248) )
  {
    v17 = 1128LL;
  }
  _InterlockedAdd((volatile signed __int32 *)(v17 + v15), v10);
  _InterlockedAdd((volatile signed __int32 *)(v16 + v15), v11);
  v18 = *(_DWORD *)(a2 + 56) & 0xFFFFFFF4;
  *(_WORD *)(a2 + 62) = v11;
  *(_DWORD *)(a2 + 56) = v18;
  if ( (_WORD)v11 )
  {
    *(_DWORD *)(a2 + 56) = v18 | 4;
  }
  EtwpCovSampCaptureBufferQueue(v2, a2);
  return EtwpCovSampReleaseSamplerRundown(v54);
}
