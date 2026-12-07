/*
 * XREFs of SepDeleteSessionAntiTamperEntries
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlDeleteHashTable
 */

void SepDeleteSessionAntiTamperEntries()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v1; // rax
  signed __int8 v2; // cf
  __int64 *v3; // rdi
  volatile signed __int64 *i; // rsi
  struct _KTHREAD *v5; // rax
  volatile signed __int64 *v6; // rdi
  volatile signed __int64 *v7; // r14
  __int64 *v8; // rax
  __int64 *v9; // rbp
  int v10; // r8d
  int v11; // r10d
  unsigned int v12; // ebp
  _QWORD *v13; // r9
  _QWORD *v14; // rdx
  __int64 j; // r8
  unsigned __int64 v16; // rax
  unsigned int v17; // edx
  volatile signed __int64 v18; // rcx
  volatile signed __int64 **v19; // rax

  if ( g_SessionAntiTamperMap )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v1 = KeAbPreAcquire((__int64)&AntiTamperSessionMapLock, 0LL, 0LL);
    v2 = _interlockedbittestandset64((volatile signed __int32 *)&AntiTamperSessionMapLock, 0LL);
    v3 = v1;
    if ( v2 )
    {
      ExfAcquirePushLockExclusiveEx(&AntiTamperSessionMapLock, (char *)v1, (__int64)&AntiTamperSessionMapLock);
    }
    if ( v3 )
    {
      *((_BYTE *)v3 + 10) = 1;
    }
    for ( i = *(volatile signed __int64 **)g_SessionAntiTamperMap;
          i != (volatile signed __int64 *)g_SessionAntiTamperMap;
          i = v7 )
    {
      v5 = KeGetCurrentThread();
      v6 = i + 3;
      v7 = (volatile signed __int64 *)*i;
      --v5->KernelApcDisable;
      v8 = KeAbPreAcquire((__int64)(i + 3), 0LL, 0LL);
      v9 = v8;
      if ( _interlockedbittestandset64((volatile signed __int32 *)i + 6, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)i + 3, (char *)v8, (__int64)(i + 3));
      }
      if ( v9 )
      {
        *((_BYTE *)v9 + 10) = 1;
      }
      if ( !*((_BYTE *)i + 56) )
      {
        goto LABEL_13;
      }
      v10 = *((_DWORD *)i + 8);
      v11 = (i[5] & 4) != 0 ? 0x20 : 0;
      v12 = v11 + v10 - 1;
      v13 = (_QWORD *)(*((_QWORD *)i + 5) - ((i[5] & 4) != 0 ? 4 : 0));
      if ( !v10 )
      {
        goto LABEL_25;
      }
      v14 = (_QWORD *)(*((_QWORD *)i + 5) - ((i[5] & 4) != 0 ? 4 : 0));
      for ( j = ~*v13 | ((1LL << v11) - 1); j == -1; j = ~*v14 )
      {
        if ( ++v14 > &v13[(unsigned __int64)v12 >> 6] )
        {
          goto LABEL_25;
        }
      }
      _BitScanForward64(&v16, ~j);
      v17 = v16 + ((unsigned int)(v14 - v13) << 6);
      if ( v17 > v12 || v17 == -1 || v17 - v11 == -1 )
      {
LABEL_25:
        RtlDeleteHashTable(*((PRTL_DYNAMIC_HASH_TABLE *)i + 6));
        ExFreePoolWithTag(*((PVOID *)i + 5), 0);
        v18 = *i;
        if ( *(volatile signed __int64 **)(*i + 8) != i
          || (v19 = (volatile signed __int64 **)*((_QWORD *)i + 1), *v19 != i) )
        {
          __fastfail(3u);
        }
        *v19 = (volatile signed __int64 *)v18;
        *(_QWORD *)(v18 + 8) = v19;
        if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(i + 3);
        }
        KeAbPostRelease((ULONG_PTR)(i + 3));
        KeLeaveCriticalRegion();
        ExFreePoolWithTag((PVOID)i, 0);
      }
      else
      {
LABEL_13:
        if ( (_InterlockedExchangeAdd64(v6, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(i + 3);
        }
        KeAbPostRelease((ULONG_PTR)(i + 3));
        KeLeaveCriticalRegion();
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AntiTamperSessionMapLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&AntiTamperSessionMapLock);
    }
    KeAbPostRelease((ULONG_PTR)&AntiTamperSessionMapLock);
    KeLeaveCriticalRegion();
  }
}
