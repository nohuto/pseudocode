/*
 * XREFs of EtwpTrackDebugIdForSession
 * Callers:
 *     EtwpProviderArrivalCallback
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     RtlCompareMemory
 */

__int64 __fastcall EtwpTrackDebugIdForSession(__int64 a1, const void *a2, unsigned int a3)
{
  unsigned __int64 *v3; // rsi
  SIZE_T v4; // r14
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 *i; // rsi
  _DWORD *Pool2; // rax
  _DWORD *v11; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rcx

  v3 = (unsigned __int64 *)(a1 + 688);
  v4 = a3;
  v7 = KeAbPreAcquire(a1 + 688, 0LL, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, (char *)v7, (__int64)v3);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  if ( (unsigned int)v4 <= 0x8000 && (unsigned int)(v4 + *(_DWORD *)(a1 + 324)) <= *(_DWORD *)(a1 + 4) )
  {
    for ( i = *(__int64 **)(a1 + 96); i != (__int64 *)(a1 + 96); i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 5) == (_DWORD)v4 && RtlCompareMemory(i + 3, a2, v4) == v4 )
      {
        goto LABEL_14;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v4 + 24), 'bwtE');
    v11 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(a1 + 324) += v4;
      Pool2[5] = v4;
      memmove(Pool2 + 6, a2, v4);
      v13 = (_QWORD *)(a1 + 96);
      v14 = *(_QWORD *)(a1 + 96);
      if ( *(_QWORD *)(v14 + 8) != a1 + 96 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v11 = v14;
      *((_QWORD *)v11 + 1) = v13;
      *(_QWORD *)(v14 + 8) = v11;
      *v13 = v11;
      *((_BYTE *)v11 + 16) = 0;
      _InterlockedOr((volatile signed __int32 *)(a1 + 824), 0x8C0u);
    }
  }
LABEL_14:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 688), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 688));
  }
  return KeAbPostRelease(a1 + 688);
}
