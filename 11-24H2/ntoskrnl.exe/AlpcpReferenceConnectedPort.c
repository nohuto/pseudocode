/*
 * XREFs of AlpcpReferenceConnectedPort
 * Callers:
 *     AlpcpExposeHandleAttribute
 *     AlpcpImpersonateMessage
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerSessionInfo
 *     NtAlpcImpersonateClientOfPort
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObReferenceObjectSafe
 *     PsReferenceSiloContext
 */

void *__fastcall AlpcpReferenceConnectedPort(__int64 a1)
{
  void *v2; // rdi
  __int64 v3; // rsi
  __int64 *v4; // rbp
  int v5; // eax

  v2 = 0LL;
  if ( (*(_DWORD *)(a1 + 416) & 6) != 2 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    if ( !v3 )
    {
      return v2;
    }
    v4 = KeAbPreAcquire(v3 - 16, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 - 16), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)(v3 - 16), 0, v4, v3 - 16);
    }
    if ( v4 )
    {
      *((_BYTE *)v4 + 10) = 1;
    }
    v5 = *(_DWORD *)(a1 + 416) & 6;
    if ( v5 == 4 )
    {
      v2 = *(void **)(v3 + 8);
    }
    else
    {
      if ( v5 != 6 )
      {
LABEL_13:
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 - 16), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v3 - 16));
        }
        KeAbPostRelease(v3 - 16);
        return v2;
      }
      v2 = *(void **)(v3 + 16);
    }
    if ( v2 && !ObReferenceObjectSafe(v2) )
    {
      v2 = 0LL;
    }
    goto LABEL_13;
  }
  PsReferenceSiloContext((PVOID)a1);
  return (void *)a1;
}
