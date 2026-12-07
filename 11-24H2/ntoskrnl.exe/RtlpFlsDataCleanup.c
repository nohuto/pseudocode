/*
 * XREFs of RtlpFlsDataCleanup
 * Callers:
 *     PspExitThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlpFlsHeapFree
 */

void __fastcall RtlpFlsDataCleanup(__int64 a1, void **a2, char a3)
{
  unsigned int v5; // r12d
  unsigned int v6; // ebp
  unsigned int v7; // ecx
  __int64 v8; // rdx
  _QWORD *v9; // r14
  __int64 v10; // r15
  void **v11; // rbx
  __int64 v12; // rdi
  int v13; // ecx
  __int64 v14; // r8
  signed __int64 *v15; // rbx
  __int64 *v16; // rdi
  __int64 *v17; // rax
  __int64 *v18; // rdi
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx

  if ( (a3 & 1) != 0 )
  {
    v5 = dword_140E28268;
    if ( dword_140E28268 )
    {
      v6 = 17;
      do
      {
        _BitScanReverse(&v7, v6);
        v8 = v6 ^ (1 << v7);
        v9 = a2[v7 - 4];
        if ( v9 )
        {
          v10 = 3 * v8;
          if ( v9[3 * v8 + 1] )
          {
            _BitScanReverse((unsigned int *)&v13, v6);
            v14 = *(&PspTlsContext + (unsigned int)(v13 - 4) + 1);
            if ( v14 )
            {
              v15 = (signed __int64 *)(v14 + 8 * ((v6 ^ (1 << v13)) + 4LL * (v6 ^ (1 << v13)) + 1));
            }
            else
            {
              v15 = 0LL;
            }
            v16 = KeAbPreAcquire((__int64)v15, 0LL, 0LL);
            if ( _InterlockedCompareExchange64(v15, 17LL, 0LL) )
            {
              ExfAcquirePushLockSharedEx(v15, 0, v16, (__int64)v15);
            }
            if ( v16 )
            {
              *((_BYTE *)v16 + 10) = 1;
            }
            if ( (unsigned __int64)(v15[1] - 1) <= 0xFFFFFFFFFFFFFFFDuLL && v9[v10 + 1] )
            {
              if ( v15[2] )
              {
                guard_dispatch_icall_no_overrides(v15[2]);
              }
              else
              {
                guard_dispatch_icall_no_overrides(v9[v10 + 1]);
              }
              v9[v10 + 1] = 0LL;
              *((_DWORD *)a2 + 8) &= ~1u;
            }
            if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(v15);
            }
            KeAbPostRelease((ULONG_PTR)v15);
            v17 = KeAbPreAcquire((__int64)v15, 0LL, 0LL);
            v18 = v17;
            if ( _interlockedbittestandset64((volatile signed __int32 *)v15, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v15, (char *)v17, (__int64)v15);
            }
            if ( v18 )
            {
              *((_BYTE *)v18 + 10) = 1;
            }
            v9[v10 + 1] = 0LL;
            v19 = &v9[v10 + 2];
            v20 = *v19;
            v21 = (_QWORD *)v19[1];
            if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
            {
              __fastfail(3u);
            }
            *v21 = v20;
            *(_QWORD *)(v20 + 8) = v21;
            v19[1] = v19;
            *v19 = v19;
            if ( (_InterlockedExchangeAdd64(v15, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock(v15);
            }
            KeAbPostRelease((ULONG_PTR)v15);
          }
        }
        ++v6;
      }
      while ( v6 - 16 <= v5 );
    }
  }
  if ( (a3 & 2) != 0 )
  {
    v11 = a2;
    v12 = 4LL;
    do
    {
      if ( *v11 )
      {
        RtlpFlsHeapFree(*v11);
      }
      ++v11;
      --v12;
    }
    while ( v12 );
    ExFreePoolWithTag(a2, 'kSLF');
  }
}
