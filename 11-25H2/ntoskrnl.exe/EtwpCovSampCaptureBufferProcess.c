/*
 * XREFs of EtwpCovSampCaptureBufferProcess
 * Callers:
 *     EtwpCovSampCaptureWorkerThread
 * Callees:
 *     __security_check_cookie
 *     EtwpCovSampContextAddSamples
 *     EtwpCovSampProcessMapAddresses
 *     EtwpCovSampReleaseSamplerRundown
 *     EtwpCovSampStackHashLookup
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 */

__int64 __fastcall EtwpCovSampCaptureBufferProcess(ULONG_PTR *a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v5; // r12
  unsigned __int64 v6; // rtt
  int v7; // eax
  __int64 v8; // rcx
  unsigned int v10; // esi
  _KAFFINITY_EX *Affinity; // rdi
  unsigned int i; // ebx
  unsigned int v13; // ebp
  unsigned int v14; // r14d
  bool v15; // zf
  int v16; // r12d
  ULONG_PTR v17; // rbp
  ULONG_PTR v18; // rsi
  ULONG_PTR v19; // rdi
  __int64 v20; // r9
  unsigned __int8 *v21; // r8
  __int64 v22; // r10
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // r9
  __int64 v27; // r9
  __int64 v28; // r9
  __int64 v29; // r9
  __int64 v30; // r9
  struct _KTHREAD *v31; // rax
  __int64 v32; // rcx
  __int64 *v33; // r13
  BOOL v34; // r13d
  struct _KTHREAD *v35; // rax
  __int64 *v36; // rax
  __int64 *v37; // rdi
  unsigned int v38; // eax
  unsigned int v39; // ecx
  struct _KTHREAD *v40; // rax
  __int64 *v41; // r13
  BOOL v42; // [rsp+40h] [rbp-268h]
  unsigned int v43; // [rsp+44h] [rbp-264h] BYREF
  volatile signed __int32 *v44; // [rsp+48h] [rbp-260h] BYREF
  ULONG_PTR v45; // [rsp+50h] [rbp-258h]
  _BYTE v46[512]; // [rsp+60h] [rbp-248h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  --CurrentThread->KernelApcDisable;
  _m_prefetchw(&stru_140EFF4A0);
  v6 = stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v6 != _InterlockedCompareExchange64(
               (volatile signed __int64 *)&stru_140EFF4A0,
               (stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL) + 2,
               stru_140EFF4A0.Count & 0xFFFFFFFFFFFFFFFEuLL)
    && !ExfAcquireRundownProtection(&stru_140EFF4A0) )
  {
    KeLeaveCriticalRegion();
    return EtwpCovSampReleaseSamplerRundown(v5);
  }
  v5 = qword_140EFF498;
  v7 = *(_DWORD *)(a2 + 56);
  v8 = *(unsigned __int16 *)(a2 + 62);
  v45 = qword_140EFF498;
  if ( (v7 & 4) != 0 )
  {
    EtwpCovSampContextAddSamples(qword_140EFF498, a2 + 64, v8);
    return EtwpCovSampReleaseSamplerRundown(v5);
  }
  v44 = 0LL;
  if ( a1[164] )
  {
    v16 = 0;
    v17 = a1[164];
    v18 = a1[165];
    if ( v17 == v18 )
    {
      v18 = a1[166];
    }
    v19 = a1[167];
    v20 = 8 * v8;
    v21 = (unsigned __int8 *)(a2 + 64);
    v22 = v8;
    if ( (unsigned __int64)(8 * v8) >= 8 )
    {
      v20 = 0LL;
      do
      {
        v23 = v21[6]
            + 37 * (v21[5] + 37 * (v21[4] + 37 * (v21[3] + 37 * (v21[2] + 37 * (v21[1] + 37 * (*v21 + 37 * v19))))));
        v24 = v21[7];
        v21 += 8;
        v19 = v24 + 37 * v23;
        --v22;
      }
      while ( v22 );
    }
    v25 = v20 - 1;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 )
            {
              v30 = v29 - 1;
              if ( v30 )
              {
                if ( v30 != 1 )
                {
                  goto LABEL_40;
                }
                LODWORD(v19) = *v21++ + 37 * v19;
              }
              LODWORD(v19) = *v21++ + 37 * v19;
            }
            LODWORD(v19) = *v21++ + 37 * v19;
          }
          LODWORD(v19) = *v21++ + 37 * v19;
        }
        LODWORD(v19) = *v21++ + 37 * v19;
      }
      LODWORD(v19) = *v21++ + 37 * v19;
    }
    LODWORD(v19) = *v21 + 37 * v19;
LABEL_40:
    v31 = KeGetCurrentThread();
    v32 = a1[164];
    --v31->KernelApcDisable;
    v33 = KeAbPreAcquire(v32, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v17, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)v17, 0, v33, v17);
    }
    if ( v33 )
    {
      *((_BYTE *)v33 + 10) = 1;
    }
    if ( (unsigned int)EtwpCovSampStackHashLookup(v17, v19, &v44) )
    {
      v16 = 1;
    }
    else
    {
      v38 = (unsigned int)(7 * *(_DWORD *)(v17 + 20)) >> 3;
      if ( *(_DWORD *)(v17 + 16) <= v38 )
      {
        v39 = _InterlockedIncrement((volatile signed __int32 *)(v17 + 16));
        v34 = v39 == v38;
        v42 = v34;
        if ( v39 < (unsigned int)(7 * *(_DWORD *)(v17 + 20)) >> 3 )
        {
          while ( !v44 || _InterlockedCompareExchange(v44, v19, 0) )
          {
            if ( (unsigned int)EtwpCovSampStackHashLookup(v17, v19, &v44) )
            {
              v16 = 1;
              goto LABEL_47;
            }
          }
          v40 = KeGetCurrentThread();
          --v40->KernelApcDisable;
          v41 = KeAbPreAcquire(v18, 0LL, 0LL);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v18, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx((signed __int64 *)v18, 0, v41, v18);
          }
          if ( v41 )
          {
            *((_BYTE *)v41 + 10) = 1;
          }
          LOBYTE(v16) = (unsigned int)EtwpCovSampStackHashLookup(v18, v19, &v44) != 0;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v18, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)v18);
          }
          KeAbPostRelease(v18);
          KeLeaveCriticalRegion();
          v34 = v42;
        }
LABEL_47:
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v17, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)v17);
        }
        KeAbPostRelease(v17);
        KeLeaveCriticalRegion();
        if ( v34 )
        {
          v35 = KeGetCurrentThread();
          --v35->KernelApcDisable;
          v36 = KeAbPreAcquire(v18, 0LL, 0LL);
          v37 = v36;
          if ( _interlockedbittestandset64((volatile signed __int32 *)v18, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v18, (char *)v36, v18);
          }
          if ( v37 )
          {
            *((_BYTE *)v37 + 10) = 1;
          }
          *(_QWORD *)(v18 + 8) = KeGetCurrentThread();
          memset_0((void *)(v18 + 24), 0, 4LL * *(unsigned int *)(v18 + 20));
          *(_QWORD *)(v18 + 8) = 0LL;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v18, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v18);
          }
          KeAbPostRelease(v18);
          KeLeaveCriticalRegion();
          *(_DWORD *)(v18 + 16) = 0;
          _InterlockedExchange64((volatile __int64 *)a1 + 164, v18);
        }
        v15 = v16 == 0;
        v5 = v45;
        if ( !v15 )
        {
          return EtwpCovSampReleaseSamplerRundown(v5);
        }
        goto LABEL_6;
      }
    }
    v34 = 0;
    goto LABEL_47;
  }
LABEL_6:
  v10 = *(unsigned __int16 *)(a2 + 62);
  v43 = 0;
  if ( *(_QWORD *)(a2 + 64) < 0xFFFF800000000000uLL )
  {
    Affinity = KeGetCurrentThread()->ApcState.Process[4].Affinity;
    if ( !Affinity )
    {
      return EtwpCovSampReleaseSamplerRundown(v5);
    }
  }
  else
  {
    Affinity = (_KAFFINITY_EX *)(v5 + 1264);
  }
  for ( i = 0; i < v10; i += v13 )
  {
    v13 = 64;
    if ( v10 - i < 0x40 )
    {
      v13 = v10 - i;
    }
    EtwpCovSampProcessMapAddresses(
      (__int64)Affinity,
      v5 + 16,
      (unsigned __int64 *)(a2 + 8 * (i + 8LL)),
      v13,
      (__int64)v46,
      0x40u,
      &v43);
    v14 = v43;
    if ( v43 && (unsigned int)EtwpCovSampContextAddSamples(v5, (__int64)v46, v43) != v14 )
    {
      break;
    }
  }
  return EtwpCovSampReleaseSamplerRundown(v5);
}
