/*
 * XREFs of EtwpTrackProviderBinaryKm
 * Callers:
 *     EtwpTrackProviderBinary
 *     EtwSetInformation
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpProviderArrivalCallback
 *     EtwpReleaseLoggerContext
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpTrackProviderBinaryKm(__int64 a1, __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v6; // rdi
  __int64 *v7; // rax
  __int64 *v8; // rsi
  struct _KTHREAD *v9; // rax
  unsigned __int64 *v10; // rdi
  __int64 *v11; // rax
  __int64 *v12; // rsi
  unsigned __int16 v13; // cx
  __int64 v14; // rdi
  __int64 v15; // rbp
  __int64 v16; // rcx
  unsigned int *v17; // rax
  unsigned int *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int *v21; // rax
  unsigned int *v22; // rsi
  signed __int64 *v23; // rdi
  signed __int64 v24; // rax
  signed __int64 v25; // rdx
  signed __int64 v26; // rtt
  __int64 v27; // rcx
  signed __int64 *v28; // rbx
  signed __int64 v29; // rax
  signed __int64 v30; // rdx
  signed __int64 v31; // rtt

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = (unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) + 664LL);
    v7 = KeAbPreAcquire((__int64)v6, 0LL);
    v8 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v6, (char *)v7, (__int64)v6);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) + 672LL) = KeGetCurrentThread();
  }
  v9 = KeGetCurrentThread();
  --v9->KernelApcDisable;
  v10 = (unsigned __int64 *)(*(_QWORD *)(a1 + 32) + 664LL);
  v11 = KeAbPreAcquire((__int64)v10, 0LL);
  v12 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v10, (char *)v11, (__int64)v10);
  }
  if ( v12 )
  {
    *((_BYTE *)v12 + 10) = 1;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = KeGetCurrentThread();
  v13 = a3 != 0 ? 1024 : 16;
  if ( (v13 & *(_WORD *)(a1 + 98)) == 0 )
  {
    _InterlockedOr16((volatile signed __int16 *)(a1 + 98), v13);
    v14 = 0LL;
    v15 = 16LL;
    do
    {
      v16 = *(_QWORD *)(a1 + 32);
      if ( *(_DWORD *)(v14 + v16 + 128) )
      {
        v17 = EtwpAcquireLoggerContextByLoggerId(
                *(struct _ETW_SILODRIVERSTATE **)(v16 + 648),
                *(unsigned __int16 *)(v14 + v16 + 134),
                0);
        v18 = v17;
        if ( v17 )
        {
          EtwpProviderArrivalCallback((__int64)v17, 1, a1);
          EtwpReleaseLoggerContext(v18, 0);
        }
      }
      v19 = *(_QWORD *)(a1 + 32);
      v20 = *(_QWORD *)(v19 + 656);
      if ( v20 )
      {
        if ( *(_DWORD *)(v20 + v14 + 128) )
        {
          v21 = EtwpAcquireLoggerContextByLoggerId(
                  *(struct _ETW_SILODRIVERSTATE **)(v19 + 648),
                  *(unsigned __int16 *)(v14 + v19 + 134),
                  0);
          v22 = v21;
          if ( v21 )
          {
            EtwpProviderArrivalCallback((__int64)v21, 1, a1);
            EtwpReleaseLoggerContext(v22, 0);
          }
        }
      }
      v14 += 32LL;
      --v15;
    }
    while ( v15 );
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = 0LL;
  v23 = (signed __int64 *)(*(_QWORD *)(a1 + 32) + 664LL);
  _m_prefetchw(v23);
  v24 = *v23;
  v25 = *v23 - 16;
  if ( (*v23 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v25 = 0LL;
  }
  if ( (v24 & 2) != 0 || (v26 = *v23, v26 != _InterlockedCompareExchange64(v23, v25, v24)) )
  {
    ExfReleasePushLock(v23);
  }
  KeAbPostRelease((ULONG_PTR)v23);
  KeLeaveCriticalRegion();
  v27 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL);
  if ( v27 )
  {
    *(_QWORD *)(v27 + 672) = 0LL;
    v28 = (signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) + 664LL);
    _m_prefetchw(v28);
    v29 = *v28;
    v30 = *v28 - 16;
    if ( (*v28 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v30 = 0LL;
    }
    if ( (v29 & 2) != 0 || (v31 = *v28, v31 != _InterlockedCompareExchange64(v28, v30, v29)) )
    {
      ExfReleasePushLock(v28);
    }
    KeAbPostRelease((ULONG_PTR)v28);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
