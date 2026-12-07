/*
 * XREFs of AlpcpInsertResourcePort
 * Callers:
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpMapLegacyPortRemoteView
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpInsertResourcePort(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rbx
  _QWORD *v4; // rsi
  __int64 *v5; // rax
  __int64 *v6; // rdi
  _QWORD *v7; // rcx

  v2 = (unsigned __int64 *)(a1 + 328);
  v4 = (_QWORD *)(a2 - 48);
  v5 = KeAbPreAcquire(a1 + 328, 0LL, 0LL);
  v6 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, (char *)v5, (__int64)v2);
  }
  if ( v6 )
  {
    *((_BYTE *)v6 + 10) = 1;
  }
  v7 = *(_QWORD **)(a1 + 344);
  if ( *v7 != a1 + 336 )
  {
    __fastfail(3u);
  }
  *v4 = a1 + 336;
  v4[1] = v7;
  *v7 = v4;
  *(_QWORD *)(a1 + 344) = v4;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2);
  }
  return KeAbPostRelease((ULONG_PTR)v2);
}
