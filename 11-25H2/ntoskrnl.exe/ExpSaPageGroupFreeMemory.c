/*
 * XREFs of ExpSaPageGroupFreeMemory
 * Callers:
 *     ExpSaAllocatorFree
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlClearBitsEx
 */

bool __fastcall ExpSaPageGroupFreeMemory(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 *v3; // rdi
  unsigned __int64 v4; // r14
  __int64 *v7; // rax
  __int64 *v8; // rsi
  bool v9; // bl

  v3 = (unsigned __int64 *)(a1 + 24);
  v4 = a3;
  v7 = KeAbPreAcquire(a1 + 24, 0LL);
  v8 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, (char *)v7, (__int64)v3);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  RtlClearBitsEx((_RTL_BITMAP_EX *)(a1 + 48), (a2 >> 4) & 0x1FF, v4);
  *(_DWORD *)(a1 + 36) += v4;
  v9 = *(_DWORD *)(a1 + 36) == 512;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  return v9;
}
