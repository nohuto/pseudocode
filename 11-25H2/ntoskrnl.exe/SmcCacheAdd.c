/*
 * XREFs of SmcCacheAdd
 * Callers:
 *     SmcProcessCreateRequest
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 */

__int64 __fastcall SmcCacheAdd(__int64 a1, int *a2, int *a3)
{
  unsigned int v3; // edi
  unsigned int i; // esi
  __int64 v8; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v10; // rax
  __int64 *v11; // rbp
  int v12; // ecx
  int v13; // edx

  v3 = 0;
  for ( i = 0; i < 0x10; ++i )
  {
    v8 = a1 + 32LL * i;
    if ( !*(_QWORD *)v8 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v10 = KeAbPreAcquire(v8 + 16, 0LL, 0LL);
      v11 = v10;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 16), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v8 + 16), (char *)v10, v8 + 16);
      }
      if ( v11 )
      {
        *((_BYTE *)v11 + 10) = 1;
      }
      if ( !*(_QWORD *)v8 )
      {
        *(_QWORD *)v8 = a2;
        do
        {
          v12 = *(_DWORD *)(v8 + 24);
          v13 = i | (16 * ((v12 + 1) & 0xFFF));
          *(_DWORD *)(v8 + 24) = v12 ^ (v12 ^ (v12 + 1)) & 0xFFF;
          *a2 = v13;
        }
        while ( v13 == -1 );
        *a3 = v13;
        a2 = 0LL;
        _InterlockedExchange64((volatile __int64 *)(v8 + 8), 0LL);
        ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v8 + 8));
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v8 + 16));
      }
      KeAbPostRelease(v8 + 16);
      KeLeaveCriticalRegion();
      if ( !a2 )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 552), 0, 0);
        return v3;
      }
    }
  }
  return (unsigned int)-1073741671;
}
